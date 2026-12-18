# Write your MySQL query statement below
WITH cte AS(
    SELECT e.departmentId AS "id",d.name AS "departmentName",MAX(e.salary) AS "MAX_Salary"
    FROM Employee e
    JOIN Department d
    ON e.departmentId=d.id
    GROUP BY departmentId
)

SELECT cte.departmentName AS "Department",e.name AS "Employee",e.salary AS "Salary"
FROM Employee e
JOIN cte 
ON e.departmentId=cte.id
WHERE e.salary=cte.MAX_Salary