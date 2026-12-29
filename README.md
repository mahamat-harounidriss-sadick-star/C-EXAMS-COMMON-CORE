# 42 C Exam — Mini Version

A compact, independent practice collection for C Programming Fundamentals exams. Simple C solutions, helper functions, for quick revision.

**Unofficial:** This student project is not an official École 42 resource. Exam subjects, filenames and requirements may differ; always read the assignment you receive.

## Exercises

### Level 0 (11)

- [first_word](first_word.c)
- [fizzbuzz](fizzbuzz.c)
- [ft_putstr](ft_putstr.c)
- [rev_print](rev_print.c)
- [ft_strcpy](ft_strcpy.c)
- [ft_swap](ft_swap.c)

### Level 1 (6)

- [ft_atoi](ft_atoi.c)
- [ft_strcmp](ft_strcmp.c)
- [ft_strrev](ft_strrev.c)

### Level 2 (2)

- [ft_list_size](ft_list_size.c)
- [ft_range](ft_range.c)

### Level 3 (5)

- [ft_itoa](ft_itoa.c)
- [ft_list_foreach](ft_list_foreach.c)
- [ft_split](ft_split.c) — work in progress; the short `split` implementation has fixed allocation limits and the `ft_split` entry point is unfinished.

## How to practice

Compile programs individually, for example:

```sh
cc -Wall -Wextra first_word.c -o first_word
./first_word "  Hello 42"
```

For function-only exercises, compile with `cc -Wall -Wextra -c ft_strlen.c`, or write a separate test `main`. For linked-list exercises, use the header supplied by the actual subject: `ft_list.h` for generic data, and `list.h` for `sort_list` (integer data). The local headers are provided for practice only. Compile only one exercise at a time.

Study the logic, rewrite the solution without looking, and test edge cases. ## More practice

- [Complete 42 C Exam Guide](https://github.com/quaibl/c-exam-guide-42)

Feedback and improvements are welcome.