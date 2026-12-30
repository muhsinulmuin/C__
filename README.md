# C__ — C Practice & Competitive Programming

Grouped C practice problems (Beecrowd/URI and contest solutions). Introductory DIU university lab exercises (`Uni problam`) were relocated to [`University-DIU-`](https://github.com/muhsinulmuin/University-DIU-/tree/main/1st-Semester-Summer-2026/CIS115-Structured-Programming/Lab-Basics).

## Directory Structure

```text
C__/
└── Practice/
    ├── Beecrowd-Problem-Solving/    # Beecrowd/URI 1001–1020 C solutions
    └── Contest-Problems/            # Contest & algorithmic C problems
```

## Code Review & Notes

- **Build artifacts & duplicates cleaned:** Compiled `.exe` binaries, empty 1-byte `README.md`, and relocated `Uni problam` duplicates were removed and covered by `.gitignore`.
- **`Practice/Contest-Problems/Formatted_Numbers.c`:** Contains only an empty `int main(){}` stub (not yet implemented).
- **`Practice/Contest-Problems/Nusrat's_Treat.c`:** Uses 32-bit `int` for `(N * (N + 1)) / 2`, which can overflow if `N > 65535` (prefer `long long`, as done in `The_Titan.c`).