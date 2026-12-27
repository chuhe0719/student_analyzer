# student_analyzer

一个用 C 语言写的学生成绩统计小程序，读取 `students.txt`（每行：学号 姓名 成绩），
统计学生人数、平均分、最高分和最低分，并按成绩从高到低输出。

## 编译方法

```bash
make          # 分别编译各源文件并链接生成 student_analyzer
make clean    # 删除目标文件和可执行文件
```

## 使用方法

```bash
./student_analyzer /home/wak0256509/linux_project/data/students.txt
```

- 参数不足、文件打不开、格式不对或成绩不在 0~100 范围时会给出错误提示并退出。
- 源文件：`main.c`（入口）、`student.h`（结构体与函数声明）、`file_io.c`（数据读取）、
  `statistics.c`（成绩统计）、`sort.c`（成绩排序）、`Makefile`。
