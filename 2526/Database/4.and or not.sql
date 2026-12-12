


-- 1. Find ICT marks that are at least 50.
SELECT *
FROM marks
WHERE subject_name = 'ICT' AND total_marks >= 50;

-- 2. Find student 20301's marks that are at least 50.
SELECT *
FROM Marks
WHERE student_id = 20301 AND total_marks >= 46;


-- OR  Operation examples
-- 3. Find marks for Bangla or ICT.
SELECT *
FROM Marks
WHERE subject_name = 'Bangla' OR subject_name = 'ICT';


-- 4. Find marks belonging to student 20301 or student 20302.
SELECT *
FROM Marks
WHERE student_id = 20301 OR student_id = 20302;



-- NOT examples
-- 5. Find marks that are not below 50.
SELECT *
FROM Marks
WHERE NOT (total_marks < 50);


-- 6. Find marks that are not for ICT.
SELECT *
FROM Marks
WHERE NOT (subject_name = 'ICT');
