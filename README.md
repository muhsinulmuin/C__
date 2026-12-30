# C__ — C Practice & Competitive Programming

Grouped C practice problems (Beecrowd/URI and contest solutions), with university lab exercises relocated to [`University-DIU-`](https://github.com/muhsinulmuin/University-DIU-).

## Directory Structure

```text
C__/
├── Practice/
│   ├── Beecrowd-Problem-Solving/    # Beecrowd/URI 1001–1020 C solutions
│   └── Contest-Problems/            # Contest & algorithmic C problems
└── _duplicates-to-delete/
    └── Uni-problam/                 # Relocated to University-DIU- (1st Semester CIS115)
```

## Code Review & Notes

- **Build artifacts cleaned:** Compiled `.exe` binaries and empty 1-byte `README.md` were removed and covered by `.gitignore`.
- **`Practice/Contest-Problems/Formatted_Numbers.c`:** Contains only an empty `int main(){}` stub (not yet implemented).
- **`Practice/Contest-Problems/Nusrat's_Treat.c`:** Uses 32-bit `int` for `(N * (N + 1)) / 2`, which can overflow if `N > 65535` (prefer `long long`, as done in `The_Titan.c`).
- **`_duplicates-to-delete/Uni-problam/if_else.c` (also copied to `University-DIU-`):** Missing `||` logical OR operator between `strcmp(...) == 0` conditions on lines 12, 16, and 20 — causes a compilation error until `||` is added.
- **`_duplicates-to-delete/Uni-problam/if,else.c`:** Contains a comma in the filename and uses unbounded `scanf("%s", color)` on a `char[10]` array (`%9s` is safer).