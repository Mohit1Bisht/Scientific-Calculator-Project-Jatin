<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="utf-8" />
  <meta name="viewport" content="width=device-width,initial-scale=1" />

</head>
<body>

  <h1>Scientific Calculator</h1>

  <p>
    A C implementation of a feature-rich scientific calculator made for a college project. This console-based program demonstrates fundamental C programming techniques while providing a wide range of mathematical operations including arithmetic, powers/roots, exponentials, logarithms, trigonometric and inverse trig functions (RAD/DEG), factorials, permutations, combinations, and basic memory features.
  </p>

  <h2>Features</h2>
  <ul>
    <li><strong>Basic Arithmetic</strong>
      <ul>
        <li>Add, Subtract, Multiply, Divide</li>
        <li>Power (x<sup>y</sup>) and Root (y√x)</li>
        <li>Square root</li>
      </ul>
    </li>
    <li><strong>Exponential & Log</strong>
      <ul>
        <li>Exponential: <code>e^x</code></li>
        <li>Natural log: <code>ln(x)</code></li>
        <li>Base-10 log: <code>log10(x)</code></li>
      </ul>
    </li>
    <li><strong>Trigonometry</strong>
      <ul>
        <li><code>sin</code>, <code>cos</code>, <code>tan</code> (RAD/DEG modes)</li>
        <li>Inverse trig: <code>asin</code>, <code>acos</code>, <code>atan</code> (output adapts to RAD/DEG)</li>
      </ul>
    </li>
    <li><strong>Advanced</strong>
      <ul>
        <li>Factorial with overflow protection</li>
        <li>Permutations (<code>nPr</code>) and Combinations (<code>nCr</code>)</li>
        <li>NaN / Infinity detection and domain validation</li>
      </ul>
    </li>
    <li><strong>Memory Operations</strong>
      <ul>
        <li>MC (Memory Clear), MR (Memory Recall), M+ (Add to Memory), M− (Subtract from Memory)</li>
      </ul>
    </li>
    <li>Menu-driven console interface, input buffering utilities, and pause/continue prompts for user interaction</li>
  </ul>

  <h2>Technical Concepts Used</h2>
  <ul>
    <li>Modular functions and clear function separation</li>
    <li><code>enum</code> for angle mode (RAD / DEG)</li>
    <li>High precision using <code>long double</code> and math library functions (e.g., <code>powl</code>, <code>sinl</code>)</li>
    <li>Input validation, buffer clearing, and robust error handling</li>
    <li>Handling of special values (NaN / Infinity) and overflow guards</li>
  </ul>

  <h2>How to Compile and Run</h2>
  <pre><code># Compile the program (link with math library)
gcc scientific_calculator.c -o scientific_calculator -lm

# Run the program
./scientific_calculator
  </code></pre>

  <h2>Project Structure</h2>
  <ul>
    <li><code>scientific_calculator.c</code> — Main source code with menu, utilities, and implementations</li>
  </ul>

  <h2>Course Information</h2>
  <ul>
    <li><strong>Course:</strong> C Programming / Data Structures (as applicable)</li>
    <li><strong>Institution:</strong> UIC, Chandigarh University</li>
    <li><strong>Semester:</strong> 2nd Semester</li>
    <li><strong>Student:</strong> MOHIT SINGH BISHT</li>
    <li><strong>UID:</strong> 24BCA10630</li>
  </ul>

  <div class="meta">
    Note: The program uses <code>&lt;math.h&gt;</code> functions and <code>long double</code> precision; compile with <code>-lm</code> to link the math library.
  </div>

</body>
</html>
