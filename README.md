```
gcc -std=c17 -Wall -Wextra -Wpedantic src/main.c src/commands.c -Iinclude -o minivcs
```

### План развития проекта:


| Этап | Что пишем | Что изучаем в C |
|---|---|---|
| 1 | CLI-каркас | `argc`, `argv`, функции, headers, translation units |
| 2 | `init` | файлы, директории, errno, системные API |
| 3 | чтение файлов | `FILE*`, бинарные данные, буферы |
| 4 | динамический Buffer | `malloc`, `realloc`, `free`, указатели |
| 5 | hashing | байты, `uint8_t`, битовые операции |
| 6 | object storage | сериализация, бинарные форматы |
| 7 | blob objects | content-addressable storage |
| 8 | index + `add` | структуры, массивы, динамические контейнеры |
| 9 | tree | рекурсия, пути, директории |
| 10 | commit | структуры данных, timestamps, metadata |
| 11 | `log` | обход графа commit'ов |
| 12 | `checkout` | восстановление файлов, безопасность файловых операций |
| 13 | `status` / `diff` | сравнение состояний, алгоритмы |
| 14 | branches | refs, HEAD, указатели на commit'ы |


### Дальнейшие доработки:

- merge
- branch
- rm
- .gitignore-подобные правила
- pack-файлы
- compression
- SHA-1/SHA-256
- memory mapping
- POSIX API
- fork/exec
- filesystem locking
- atomic file replacement