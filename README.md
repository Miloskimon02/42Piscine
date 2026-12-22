# 42 Piscine — My First Steps into Programming

<p align="center">
  <strong>42 Lisboa | Piscine</strong><br>
  <em>Where the journey began.</em>
</p>

## About This Repository

This repository collects the work I did during the **42 Piscine** at 42 Lisboa, the first major step of my journey into programming.

Its purpose is to preserve that chapter, keep track of my evolution and show where I started. It is a snapshot of my learning process, not a collection of perfect solutions.

## The Beginning of My Journey

Every journey has a starting point. Mine began with the Piscine, in September 2026.

Programming was still a world I was discovering, and the Piscine introduced me to a completely different way of learning: solving problems independently, researching, experimenting, making mistakes and finding solutions.

It was an intense experience that challenged me to think differently, become more persistent and develop my own approach to problem-solving. Day after day, exercise after exercise, I started to understand not only how to write code, but also how to think like a programmer.

## Repository Structure

| Directory | Topic | What's inside |
|-----------|-------|---------------|
| `shall00` | Shell basics | File permissions, links, SSH keys and Git commands |
| `shell01` | Shell scripting | Small scripts using `find`, `awk`, `tr` and `wc` |
| `c00` | First steps in C | Printing characters with `write` |
| `c01` | Pointers | Memory addresses, swapping values, sorting an array |
| `c02` | Strings | Copying, validating and transforming strings |
| `C03` | String functions | Comparing, concatenating and searching |
| `C04` | Conversions | `ft_strlen`, `ft_putstr`, `ft_putnbr`, `ft_atoi` |
| `C05` | Recursion and maths | Factorial, power, Fibonacci, square root, primes |
| `C06` | Program arguments | Working with `argc` and `argv` |
| `rush00` | Team project | Drawing rectangles with characters in the terminal |

Each exercise lives in its own `exXX` folder (the Rush is in `rush00/rush0`).

## Running the Code

Most C exercises are standalone functions, so you need to add a `main` to test them:

```bash
cc -Wall -Wextra -Werror ft_strcmp.c main.c -o test
./test
```

For the Rush, compile one variant at a time (from `rush00/rush0`):

```bash
cc -Wall -Wextra -Werror main.c ft_putchar.c rush00.c -o rush
./rush
```

## What I Practiced

- C fundamentals: variables, functions, conditions and loops
- Pointers, memory addresses, arrays and strings
- Recursion and problem-solving
- Command-line tools and Shell scripting
- Git and version control
- Reading, understanding and debugging code
- Working under pressure and managing time

## A Personal Milestone

Looking back, each exercise represents a small step forward. Some problems were straightforward, others took hours of experimentation and research. There were moments of frustration, mistakes and unexpected solutions, and that is exactly what makes this repository meaningful.

This is not the end of the journey. It is simply where it started.

> **A note to future Pisciners:** try each exercise yourself before looking at anyone's code. The struggle is where the learning happens.

---

<p align="center">
  <em>One step at a time. One problem at a time.<br>From the Piscine to everything that comes next.</em>
</p>
