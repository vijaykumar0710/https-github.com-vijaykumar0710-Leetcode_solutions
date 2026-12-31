# Write your MySQL query statement below
WITH cte AS(
    SELECT *,
    ROW_NUMBER()OVER(PARTITION BY player_id ORDER BY event_date) AS "rnk"
    FROM Activity
)
SELECT ROUND((SUM(IF(DATEDIFF(c2.event_date,c1.event_date)=1,1,0)))/COUNT(DISTINCT c1.player_id),2) AS "fraction"
FROM cte as c1
LEFT JOIN cte as c2
ON c1.player_id=c2.player_id AND c1.rnk=1 && c2.rnk=2