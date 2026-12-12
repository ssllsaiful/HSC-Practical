-- Job 1: Create a database and  2 table related student and marks tables then insert data.


CREATE DATABASE  student_roll_name;


CREATE TABLE  student (
    student_id INT PRIMARY KEY,
    student_name VARCHAR(100) NOT NULL,
    class_name VARCHAR(20) NOT NULL,
    session_year VARCHAR(10) NOT NULL
);

CREATE TABLE marks (
    student_id INT,
    subject_name VARCHAR(50),
    total_marks DECIMAL(5,2),
    PRIMARY KEY (student_id, subject_name)
);


insert into student (student_id, student_name, class_name, session_year)
values (20301, 'Mariam', 'XI', '2025-2026'),
       (20302, 'Ali', 'XI', '2025-2026'),
       (20303, 'Ayesha', 'XI', '2025-2026');



insert into marks (student_id, subject_name, total_marks)
values (20301, 'Bangla', 45),
       (20301, 'English', 60),
       (20301, 'ICT', 48),
        (20302, 'Bangla', 50),
        (20302, 'English', 55),
        (20302, 'ICT', 52),
        (20303, 'Bangla', 40),
        (20303, 'English', 65),
        (20303, 'ICT', 58);


