# Практика по системному программированию

## Карта каталога

| Работа | Тема | Что внутри |
| --- | --- | --- |
| [1 - fork](#fork) | Процессы и `fork()` | Теория по `fork`, создание дочернего процесса, цепочка родитель -> ребенок -> внук |
| [2 - threads](#threads) | Потоки | Простейший `pthread`, параллельный вывод, гонка данных |
| [4 - dynamic](#dynamic) | Динамическая память и инструменты | `valgrind`, исправление утечек и выхода за границы, покрытие `gcov` |
| [5 - autotools](#autotools) | Сборка | Ручной `makefile`, `configure.ac`, `makefile.am`, проект с библиотекой |
| [6 - stdio](#stdio) | Файлы, дескрипторы, перенаправление | `/proc`, `stdout` и `stderr`, `open/write/close`, библиотека для записи в файл |
| [7 - structures](#structures) | Структуры | Массив структур, функции для работы со структурой, динамический массив |
| [8 - architecture](#architecture) | Архитектура и память | Теория по архитектуре, адреса, размеры типов, указатели, стек, ассемблер |

## Быстрый переход

- [1 - fork](#fork)
- [2 - threads](#threads)
- [4 - dynamic](#dynamic)
- [5 - autotools](#autotools)
- [6 - stdio](#stdio)
- [7 - structures](#structures)
- [8 - architecture](#architecture)

---

<a id="fork"></a>
## 1 - fork

| Задача | Кратко | Код | Ответы / артефакты |
| --- | --- | --- | --- |
| Task 1 | Теория по `fork()`: библиотеки, PID дочернего процесса, ошибки `fork`, пример вывода, влияние отсутствия ожидания | - | [task1.txt](./1%20-%20fork/task1.txt) |
| Task 2 | Создание дочернего процесса, вывод PID родителя и ребенка, `wait(NULL)` | [task2.c](./1%20-%20fork/task2.c) | - |
| Task 3 | Два вызова `fork()`: родитель, ребенок и процесс-внук | [task3.c](./1%20-%20fork/task3.c) | - |

---

<a id="threads"></a>
## 2 - threads

| Задача | Кратко | Код | Ответы / артефакты |
| --- | --- | --- | --- |
| Task 1 | Один поток бесконечно печатает `y`, основной поток печатает `e` | [task1.c](./2%20-%20threads/task1/task1.c) | - |
| Task 2 | Три потока: четность числа, деление и умножение; отдельный ответ про перемешивание вывода | [task2.c](./2%20-%20threads/task2/task2.c) | [task2.txt](./2%20-%20threads/task2/task2.txt) |
| Task 3 | Демонстрация race condition на `counter++`, объяснение гонки и атомарных операций | [task3.c](./2%20-%20threads/task3/task3.c) | [task3.txt](./2%20-%20threads/task3/task3.txt) |

---

<a id="dynamic"></a>
## 4 - dynamic

| Задача | Кратко | Код / скрипты | Артефакты |
| --- | --- | --- | --- |
| `hello` | Запуск простой программы под `valgrind` | [hello.c](./4%20-%20dynamic/hello/hello.c), [exec.sh](./4%20-%20dynamic/hello/exec.sh) | [valgrind_output.txt](./4%20-%20dynamic/hello/valgrind_output.txt) |
| `leak` | Пример утечки памяти и исправленная версия с `free` | [leak.c](./4%20-%20dynamic/leak/leak.c), [leak_fix.c](./4%20-%20dynamic/leak/leak_fix.c), [exec.sh](./4%20-%20dynamic/leak/exec.sh) | [valgrind_output.txt](./4%20-%20dynamic/leak/valgrind_output.txt), [valgrind_output_fix.txt](./4%20-%20dynamic/leak/valgrind_output_fix.txt) |
| `overflow` | Выход за границы массива в куче и исправленная версия | [overflow.c](./4%20-%20dynamic/overflow/overflow.c), [overflow_fix.c](./4%20-%20dynamic/overflow/overflow_fix.c), [exec.sh](./4%20-%20dynamic/overflow/exec.sh) | [valgrind_output.txt](./4%20-%20dynamic/overflow/valgrind_output.txt), [valgrind_output_fix.txt](./4%20-%20dynamic/overflow/valgrind_output_fix.txt) |
| `abs_example` | Проверка покрытия ветвей через `gcov`: базовая и исправленная версии | [abs_example.c](./4%20-%20dynamic/abs_example/abs_example.c), [abs_example_fix.c](./4%20-%20dynamic/abs_example/abs_example_fix.c), [exec.sh](./4%20-%20dynamic/abs_example/exec.sh) | [abs_example.c.gcov](./4%20-%20dynamic/abs_example/abs_example.c.gcov), [abs_example_fix.c.gcov](./4%20-%20dynamic/abs_example/abs_example_fix.c.gcov) |

---

<a id="autotools"></a>
## 5 - autotools

| Раздел | Кратко | Код / конфигурация | Артефакты |
| --- | --- | --- | --- |
| `my_program` | Мини-проект с библиотекой `my_lib`, ручным `makefile` и конфигурацией для `autotools` | [configure.ac](./5%20-%20autotools/my_program/configure.ac), [makefile.am](./5%20-%20autotools/my_program/makefile.am), [makefile.manual](./5%20-%20autotools/my_program/makefile.manual), [my_lib.h](./5%20-%20autotools/my_program/include/my_lib.h), [main.c](./5%20-%20autotools/my_program/src/main.c), [my_lib.c](./5%20-%20autotools/my_program/src/my_lib.c) | [configure&make.png](./5%20-%20autotools/my_program/screenshots/configure%26make.png), [make_clean.png](./5%20-%20autotools/my_program/screenshots/make_clean.png), [make_dist.png](./5%20-%20autotools/my_program/screenshots/make_dist.png), [make_install.png](./5%20-%20autotools/my_program/screenshots/make_install.png), [run_output.png](./5%20-%20autotools/my_program/screenshots/run_output.png) |

---

<a id="stdio"></a>
## 6 - stdio

| Задача | Кратко | Код / скрипты | Ответы / артефакты |
| --- | --- | --- | --- |
| Task 1 | Исследование `/proc`, PID процесса и файловых дескрипторов `0`, `1`, `2` | - | [task1.txt](./6%20-%20stdio/task1/task1.txt), [echo_result.txt](./6%20-%20stdio/task1/echo_result.txt), [ls_proc_result.txt](./6%20-%20stdio/task1/ls_proc_result.txt), [current_proc_ls_result.txt](./6%20-%20stdio/task1/current_proc_ls_result.txt), [current_proc_ls_fd_result.txt](./6%20-%20stdio/task1/current_proc_ls_fd_result.txt), [ls_fd_result.txt](./6%20-%20stdio/task1/ls_fd_result.txt) |
| Task 2 | Перенаправление `stdout` и `stderr` в shell, раздельные файлы для вывода и ошибок | [task2.sh](./6%20-%20stdio/task2/task2.sh) | [task2.txt](./6%20-%20stdio/task2/task2.txt) |
| Task 3 | Создание файла через `open`, запись через `write`, права доступа `0644` | [file_demo.c](./6%20-%20stdio/task3/file_demo.c) | [file_demo.txt](./6%20-%20stdio/task3/file_demo.txt) |
| Task 4 | Простая библиотека `save_message()` для дозаписи текста в файл | [filelib.h](./6%20-%20stdio/task4/filelib.h), [filelib.c](./6%20-%20stdio/task4/filelib.c), [main.c](./6%20-%20stdio/task4/main.c) | - |
| Task 5 | Та же библиотека, но уже со сборкой через `makefile` | [filelib.h](./6%20-%20stdio/task5/filelib.h), [filelib.c](./6%20-%20stdio/task5/filelib.c), [main.c](./6%20-%20stdio/task5/main.c), [makefile](./6%20-%20stdio/task5/makefile) | - |
| Task 6 | Вывод в `stdout`, `stderr`, запись в файл и проверка перенаправления через shell-скрипт | [filelib.h](./6%20-%20stdio/task6/filelib.h), [filelib.c](./6%20-%20stdio/task6/filelib.c), [main.c](./6%20-%20stdio/task6/main.c), [makefile](./6%20-%20stdio/task6/makefile), [task6.sh](./6%20-%20stdio/task6/task6.sh) | - |

---

<a id="structures"></a>
## 7 - structures

| Задача | Кратко | Код |
| --- | --- | --- |
| `pr7-1` | Массив структур `Student`, ручное заполнение и вывод списка | [pr7-1.c](./7%20-%20structures/pr7-1.c) |
| `pr7-2` | Функции `print_student()` и `average_gpa()` для работы со структурами | [pr7-2.c](./7%20-%20structures/pr7-2.c) |
| `pr7-3` | Динамический массив структур с вводом имени и GPA через `scanf` | [pr7-3.c](./7%20-%20structures/pr7-3.c) |

---

<a id="architecture"></a>
## 8 - architecture

### Теория

| Задача | Кратко | Ответы |
| --- | --- | --- |
| Task 1 | Адресное пространство, слово процессора, ASCII, ALU, stack canary и NX-bit | [task1.txt](./8%20-%20architecture/theory/task1.txt) |
| Task 2 | Блиц по утверждениям: миф или правда | [task2.txt](./8%20-%20architecture/theory/task2.txt) |
| Task 3 | Короткий тест с вариантами `a/b` | [task3.txt](./8%20-%20architecture/theory/task3.txt) |
| Task 4 | Сводная таблица `32-bit vs 64-bit` | [task4.txt](./8%20-%20architecture/theory/task4.txt) |

### Практика

| Задача | Кратко | Код | Ответы |
| --- | --- | --- | --- |
| Task 1 | Адреса глобальной, статической, локальной и динамической памяти | [task1.c](./8%20-%20architecture/task1/task1.c) | [answers.txt](./8%20-%20architecture/task1/answers.txt) |
| Task 2 | Размеры базовых типов и указателей через `sizeof` | [task2.c](./8%20-%20architecture/task2/task2.c) | [answers.txt](./8%20-%20architecture/task2/answers.txt) |
| Task 3 | Адреса массива, арифметика указателей, `a + 1` и `*(a + 1)` | [task3.c](./8%20-%20architecture/task3/task3.c) | [answers.txt](./8%20-%20architecture/task3/answers.txt) |
| Task 4 | Рекурсия, адреса локальных переменных и рост стека вниз | [task4.c](./8%20-%20architecture/task4/task4.c) | [answers.txt](./8%20-%20architecture/task4/answers.txt) |
| Task 5 | Простая функция сложения и разбор сгенерированного ассемблера | [add.c](./8%20-%20architecture/task5/add.c), [add.s](./8%20-%20architecture/task5/add.s) | [answers.txt](./8%20-%20architecture/task5/answers.txt) |