WITH cte AS (
    SELECT player_id,
           event_date,
           ROW_NUMBER() OVER (PARTITION BY player_id ORDER BY event_date) AS rnk,
           LEAD(event_date,1) OVER (PARTITION BY player_id ORDER BY event_date) AS next_date
    FROM Activity
)
SELECT ROUND(
           SUM(IF(DATEDIFF(next_date, event_date) = 1, 1, 0)) / COUNT(*),
           2
       ) AS fraction
FROM cte
WHERE rnk = 1;