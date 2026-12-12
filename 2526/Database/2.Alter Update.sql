-- Job 3: Add pass/fail and CGPA columns, then update student and marks data.

ALTER TABLE marks
    ADD COLUMN status BOOLEAN;

ALTER TABLE marks
    ADD COLUMN result VARCHAR(10);

ALTER TABLE marks
    ADD COLUMN CGPA DECIMAL(5, 2) AFTER total_marks;

-- Update ICT marks for student 20301.
UPDATE marks
SET total_marks = 66
WHERE student_id = 20301 AND subject_name = 'ICT';

-- Update the student's name.
UPDATE student
SET student_name = 'Mariam Khan'
WHERE student_id = 20301;

-- Derive the pass/fail status and readable result from total_marks.
UPDATE marks
SET status = CASE WHEN total_marks >= 33 THEN TRUE ELSE FALSE END,
    result = CASE WHEN total_marks >= 33 THEN 'Pass' ELSE 'Fail' END;
