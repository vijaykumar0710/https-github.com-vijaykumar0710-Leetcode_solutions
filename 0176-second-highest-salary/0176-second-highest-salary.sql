WITH cte AS(
    SELECT salary,
    DENSE_RANK() OVER (ORDER BY salary DESC) AS d_r
    FROM Employee
)
SELECT DISTINCT MAX(salary) AS SecondHighestSalary 
FROM cte
WHERE d_r=2;