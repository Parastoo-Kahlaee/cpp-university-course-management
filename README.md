# University Course Management

A C++ command-line simulation for registering students and professors, creating courses, assigning instructors, and enrolling students. It records grades and produces class lists, student and professor summaries, averages, and top-student reports.

## Build and run

```bash
g++ -std=c++17 src/golestan.cpp -o golestan
./golestan
```

Enter one command per line on standard input and use `end` to finish the session. For example, `student_status` takes a student identifier and `class_status` takes a course identifier.

The alternate file sketches the student, professor, and course data model. [Course registry prototype](variants/course_registry_prototype.cpp)
