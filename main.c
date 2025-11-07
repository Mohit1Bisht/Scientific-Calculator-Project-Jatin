// scientific_calculator.c
#include <stdio.h>
#include <math.h>
#include <stdbool.h>

#define PI 3.14159265358979323846L

// ---- Globals for mode & memory ----
typedef enum { RAD = 0, DEG = 1 } AngleMode;
static AngleMode mode = RAD;
static long double mem = 0.0L;

// ---- Utilities ----
long double to_radians(long double x) { return (mode == DEG) ? (x * PI / 180.0L) : x; }

void clear_input_buffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {}
}

void pause_line(void) {
    printf("\nPress Enter to continue...");
    clear_input_buffer();
}

// Factorial using long double; returns NAN for negative or > 170 (to avoid overflow)
long double factorial(long double n) {
    if (n < 0.0L) return NAN;
    // Factorial is defined for integers; allow n very close to integer
    long double rintn = roundl(n);
    if (fabsl(n - rintn) > 1e-12L) return NAN;
    if (rintn > 170.0L) return INFINITY; // double/long double overflow guard
    long double f = 1.0L;
    for (long long i = 2; i <= (long long)rintn; ++i) f *= (long double)i;
    return f;
}

void print_header(void) {
    printf("=============================================\n");
    printf("           SCIENTIFIC CALCULATOR (C)\n");
    printf("=============================================\n");
    printf("Angle Mode: %s | Memory: %.10Lg\n", (mode == DEG ? "DEG" : "RAD"), mem);
    printf("---------------------------------------------\n");
    printf("1)  Add          2)  Subtract       3)  Multiply\n");
    printf("4)  Divide       5)  Power (x^y)    6)  Root (y√x)\n");
    printf("7)  Sqrt         8)  Exp (e^x)      9)  ln(x)\n");
    printf("10) log10(x)     11) sin(x)         12) cos(x)\n");
    printf("13) tan(x)       14) asin(x)        15) acos(x)\n");
    printf("16) atan(x)      17) factorial(n)   18) nPr\n");
    printf("19) nCr          20) Toggle DEG/RAD 21) Memory: MC\n");
    printf("22) Memory: MR   23) Memory: M+      24) Memory: M-\n");
    printf("0)  Exit\n");
    printf("---------------------------------------------\n");
}

bool read_two(const char *p1, long double *a, const char *p2, long double *b) {
    printf("%s", p1);
    if (scanf("%Lf", a) != 1) { puts("Invalid input."); return false; }
    printf("%s", p2);
    if (scanf("%Lf", b) != 1) { puts("Invalid input."); return false; }
    clear_input_buffer();
    return true;
}
bool read_one(const char *p, long double *a) {
    printf("%s", p);
    if (scanf("%Lf", a) != 1) { puts("Invalid input."); return false; }
    clear_input_buffer();
    return true;
}

void print_value(const char *label, long double v) {
    if (isnan((double)v)) {
        printf("%s = NaN (domain error)\n", label);
    } else if (isinf((double)v)) {
        printf("%s = Infinity (overflow/div by zero)\n", label);
    } else {
        printf("%s = %.15Lg\n", label, v);
    }
}

int main(void) {
    int choice;
    while (1) {
        print_header();
        printf("Choose an option: ");
        if (scanf("%d", &choice) != 1) {
            puts("Invalid choice.");
            clear_input_buffer();
            continue;
        }
        clear_input_buffer();

        long double x, y, res;
        switch (choice) {
            case 1:
                if (read_two("x = ", &x, "y = ", &y)) print_value("x + y", x + y);
                break;
            case 2:
                if (read_two("x = ", &x, "y = ", &y)) print_value("x - y", x - y);
                break;
            case 3:
                if (read_two("x = ", &x, "y = ", &y)) print_value("x * y", x * y);
                break;
            case 4:
                if (read_two("x = ", &x, "y = ", &y)) {
                    if (y == 0.0L) print_value("x / y", NAN);
                    else print_value("x / y", x / y);
                }
                break;
            case 5:
                if (read_two("x = ", &x, "y (power) = ", &y)) {
                    res = powl(x, y);
                    print_value("x^y", res);
                }
                break;
            case 6:
                if (read_two("x = ", &x, "y (root degree) = ", &y)) {
                    if (y == 0.0L) print_value("y√x", NAN);
                    else print_value("y√x", powl(x, 1.0L / y));
                }
                break;
            case 7:
                if (read_one("x = ", &x)) {
                    if (x < 0.0L) print_value("sqrt(x)", NAN);
                    else print_value("sqrt(x)", sqrtl(x));
                }
                break;
            case 8:
                if (read_one("x = ", &x)) print_value("e^x", expl(x));
                break;
            case 9:
                if (read_one("x (>0) = ", &x)) {
                    if (x <= 0.0L) print_value("ln(x)", NAN);
                    else print_value("ln(x)", logl(x));
                }
                break;
            case 10:
                if (read_one("x (>0) = ", &x)) {
                    if (x <= 0.0L) print_value("log10(x)", NAN);
                    else print_value("log10(x)", log10l(x));
                }
                break;
            case 11:
                if (read_one("x = ", &x)) print_value("sin(x)", sinl(to_radians(x)));
                break;
            case 12:
                if (read_one("x = ", &x)) print_value("cos(x)", cosl(to_radians(x)));
                break;
            case 13:
                if (read_one("x = ", &x)) print_value("tan(x)", tanl(to_radians(x)));
                break;
            case 14:
                if (read_one("x in [-1,1] = ", &x)) {
                    if (fabsl(x) > 1.0L) print_value("asin(x)", NAN);
                    else {
                        long double r = asinl(x);
                        print_value(mode == DEG ? "asin(x) [deg]" : "asin(x) [rad]",
                                    (mode == DEG) ? (r * 180.0L / PI) : r);
                    }
                }
                break;
            case 15:
                if (read_one("x in [-1,1] = ", &x)) {
                    if (fabsl(x) > 1.0L) print_value("acos(x)", NAN);
                    else {
                        long double r = acosl(x);
                        print_value(mode == DEG ? "acos(x) [deg]" : "acos(x) [rad]",
                                    (mode == DEG) ? (r * 180.0L / PI) : r);
                    }
                }
                break;
            case 16:
                if (read_one("x = ", &x)) {
                    long double r = atanl(x);
                    print_value(mode == DEG ? "atan(x) [deg]" : "atan(x) [rad]",
                                (mode == DEG) ? (r * 180.0L / PI) : r);
                }
                break;
            case 17:
                if (read_one("n (integer, >=0) = ", &x)) print_value("n!", factorial(x));
                break;
            case 18: // nPr
                {
                    long double n, r;
                    if (!read_two("n = ", &n, "r = ", &r)) break;
                    long double fn = factorial(n);
                    long double fr = factorial(n - r);
                    if (isnan((double)fn) || isnan((double)fr) || n < r)
                        print_value("nPr", NAN);
                    else print_value("nPr", fn / fr);
                }
                break;
            case 19: // nCr
                {
                    long double n, r;
                    if (!read_two("n = ", &n, "r = ", &r)) break;
                    long double fn = factorial(n);
                    long double fr = factorial(r);
                    long double fnr = factorial(n - r);
                    if (isnan((double)fn) || isnan((double)fr) || isnan((double)fnr) || n < r)
                        print_value("nCr", NAN);
                    else print_value("nCr", fn / (fr * fnr));
                }
                break;
            case 20:
                mode = (mode == RAD) ? DEG : RAD;
                printf("Angle mode set to %s.\n", mode == DEG ? "DEG" : "RAD");
                break;
            case 21: // MC
                mem = 0.0L; puts("Memory cleared (MC).");
                break;
            case 22: // MR
                print_value("MR", mem);
                break;
            case 23: // M+
                if (read_one("Value to add to memory: ", &x)) { mem += x; print_value("Memory (after M+)", mem); }
                break;
            case 24: // M-
                if (read_one("Value to subtract from memory: ", &x)) { mem -= x; print_value("Memory (after M-)", mem); }
                break;
            case 0:
                puts("Goodbye!");
                return 0;
            default:
                puts("Unknown option.");
        }
        pause_line();
        puts("\n\n");
    }
    return 0;
}
