-- Job: Practise INNER JOIN with Student and Marks.


-- 1. Show all columns from both tables.
SELECT *
FROM Student INNER JOIN Marks 
ON Student.student_id = Marks.student_id;

-- 2. Show student ID, name, marks, and class.

SELECT 
    Student.student_id, 
    Student.student_name, 
    Marks.total_marks, 
    Student.class_name
FROM Student INNER JOIN Marks 
ON Student.student_id = Marks.student_id;

-- 3. Show joined rows ordered by marks, highest first.
SELECT *
FROM Student INNER JOIN Marks 
ON Student.student_id = Marks.student_id
ORDER BY Marks.total_marks DESC;


-- 4. Show all columns from both tables where student ID is 25302.
SELECT *
FROM Student INNER JOIN Marks 
ON Student.student_id = Marks.student_id
WHERE student.student_id=20302;

