-- Pro 1: SQL Table Creation and Basic Queries
CREATE DATABASE college;
USE college;

CREATE TABLE Student (
    roll_no INT PRIMARY KEY,
    name VARCHAR(50) NOT NULL,
    department VARCHAR(30),
    marks INT CHECK (marks BETWEEN 0 AND 100)
);

INSERT INTO Student VALUES
(1, 'Arun', 'AI', 85),
(2, 'Meera', 'CSE', 92),
(3, 'Kiran', 'AI', 76);

SELECT * FROM Student;
SELECT name, marks FROM Student WHERE marks >= 80;
UPDATE Student SET marks = 80 WHERE roll_no = 3;
DELETE FROM Student WHERE roll_no = 2;
SELECT department, AVG(marks) AS average_marks
FROM Student
GROUP BY department;
