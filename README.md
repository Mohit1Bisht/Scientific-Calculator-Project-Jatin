<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="utf-8" />
  <meta name="viewport" content="width=device-width,initial-scale=1" />
  <title>Scientific Calculator (C Project) — README</title>
  <style>
    :root{
      --bg:#f6f7fb;
      --card:#ffffff;
      --muted:#6b7280;
      --accent:#2563eb;
      --text:#0f172a;
      --mono: "Courier New", Courier, monospace;
    }
    body{
      margin:0;
      background:var(--bg);
      color:var(--text);
      font-family:Inter, "Segoe UI", Roboto, Arial, sans-serif;
      -webkit-font-smoothing:antialiased;
      -moz-osx-font-smoothing:grayscale;
      line-height:1.6;
    }
    .container{
      max-width:900px;
      margin:36px auto;
      padding:28px;
    }
    .card{
      background:var(--card);
      border-radius:12px;
      padding:28px;
      box-shadow:0 6px 20px rgba(15,23,42,0.06);
    }
    header{
      display:flex;
      gap:16px;
      align-items:center;
      margin-bottom:18px;
    }
    header h1{
      margin:0;
      font-size:1.45rem;
    }
    .subtitle{
      color:var(--muted);
      margin-top:6px;
      font-size:0.95rem;
    }
    hr { border:0; height:1px; background:#eef2ff; margin:20px 0; }
    h2{ font-size:1.05rem; margin:18px 0 8px; }
    ul{ margin:8px 0 12px 20px; }
    .cols{ display:grid; grid-template-columns:repeat(auto-fit,minmax(220px,1fr)); gap:14px; }
    pre{
      background:#0f172a;
      color:#e6edf3;
      padding:14px;
      border-radius:8px;
      overflow:auto;
      font-family:var(--mono);
      font-size:0.95rem;
      line-height:1.5;
      margin:8px 0;
    }
    code.inline{ background:#eef2ff; padding:3px 6px; border-radius:6px; font-family:var(--mono); }
    .meta{ font-size:0.92rem; color:var(--muted); margin-top:6px; }
    .badge{
      display:inline-block;
      padding:6px 10px;
      border-radius:999px;
      background:linear-gradient(90deg,#eef2ff,#f8fafc);
      color:var(--accent);
      font-weight:600;
      font-size:0.85rem;
      margin-right:8px;
    }
    footer{ margin-top:22px; color:var(--muted); font-size:0.9rem; }
    @media (max-width:520px){
      .container{ padding:16px; }
      header{ flex-direction:column; align-items:flex-start; gap:6px; }
    }
  </style>
</head>
<body>
  <main class="container">
    <section class="card">
      <header>
        <div>
          <h1>Scientific Calculator (C Project)</h1>
          <div class="subtitle">A console-based scientific calculator implemented in C — made for a college project.</div>
        </div>
        <div style="margin-left:auto; display:flex; gap:8px; align-items:center;">
          <span class="badge">C</span>
          <span class="badge">College Project</span>
        </div>
      </header>

      <p>
        A scientific calculator implemented in C that supports a broad range of mathematical operations including basic arithmetic, powers, roots,
        logarithms, exponentials, trigonometric and inverse trigonometric functions (with selectable RAD/DEG modes), factorials, permutations, combinations,
        and memory operations. The program emphasizes modular design, robust input validation, and clear error handling via a menu-driven console interface.
      </p>

      <hr />

      <h2>Features</h2>

      <div class="cols">
        <div>
          <h3>Basic Operations</h3>
          <ul>
            <li>Add, subtract, multiply, divide</li>
            <li>Power (x<sup>y</sup>) and root (y√x)</li>
            <li>Square root</li>
          </ul>
        </div>

        <div>
          <h3>Exponential &amp; Log</h3>
          <ul>
            <li>Exponential: <code class="inline">e^x</code></li>
            <li>Natural log: <code class="inline">ln(x)</code></li>
            <li>Base-10 log: <code class="inline">log10(x)</code></li>
          </ul>
        </div>

        <div>
          <h3>Trigonometry</h3>
          <ul>
            <li><code class="inline">sin</code>, <code class="inline">cos</code>, <code class="inline">tan</code></li>
            <li>Inverse: <code class="inline">asin</code>, <code class="inline">acos</code>, <code class="inline">atan</code></li>
            <li>Angle modes: <strong>RAD</strong> / <strong>DEG</strong></li>
          </ul>
        </div>

        <div>
          <h3>Advanced Math</h3>
          <ul>
            <li>Factorial (with overflow protection)</li>
            <li>Permutations (<code class="inline">nPr</code>) and combinations (<code class="inline">nCr</code>)</li>
            <li>NaN/Infinity detection and domain checks</li>
          </ul>
        </div>
      </div>

      <hr />

      <h2>Memory & Extras</h2>
      <ul>
        <li><strong>MC</strong> — Memory Clear</li>
        <li><strong>MR</strong> — Memory Recall</li>
        <li><strong>M+</strong> — Add to Memory</li>
        <li><strong>M−</strong> — Subtract from Memory</li>
        <li>Menu-driven UI, input buffering utilities, and pause/continue prompts</li>
      </ul>

      <hr />

      <h2>Technical Concepts Used</h2>
      <ul>
        <li>Modular functions for clarity and reuse</li>
        <li><code class="inline">enum</code> for angle mode handling (RAD/DEG)</li>
        <li>Long double precision math via <code class="inline">&lt;math.h&gt;</code> (e.g., <code class="inline">powl</code>, <code class="inline">sinl</code>)</li>
        <li>Input validation, buffer clearing, and safe console interaction</li>
        <li>Error detection for domain issues (NaN) and overflow (Infinity)</li>
      </ul>

      <hr />

      <h2>How to Compile &amp; Run</h2>
      <pre><code>gcc scientific_calculator.c -o scientific_calculator -lm
./scientific_calculator</code></pre>

      <h2>Project Files</h2>
      <ul>
        <li><code>scientific_calculator.c</code> — Main source code</li>
      </ul>

      <footer>
        <div class="meta">
          <strong>Course:</strong> Data Structures / C Programming &nbsp; • &nbsp;
          <strong>Student:</strong> MOHIT SINGH BISHT
        </div>
      </footer>
    </section>
  </main>
</body>
</html>
