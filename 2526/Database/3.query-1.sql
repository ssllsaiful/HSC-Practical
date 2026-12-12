

-- find all data from student table.

SELECT * FROM Student;

-- find all data from marks table.
SELECT * FROM Marks;

-- find all data from student table where class name is XI and order by student name in descending order.
select * from Student
where class_name='XI'
order by student_name desc;

--- find all data from marks table where total marks is greater than 50 and order by total marks in descending order.
select * from Marks
where total_marks>50
order by total_marks desc;

SELECT student_id, total_marks
FROM Marks
ORDER BY total_marks ASC;


--- find all data from student whose name is Ali
select * from Student
where student_name='Ali';


-- find name and class of student 25301
select student_name, class_name 
from Student
where student_id=20301;

