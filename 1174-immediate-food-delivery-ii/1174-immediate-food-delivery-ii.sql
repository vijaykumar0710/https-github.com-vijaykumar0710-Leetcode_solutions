WITH cte AS(
    SELECT delivery_id,customer_id,MIN(order_date) as order_date,customer_pref_delivery_date as delivery_date
    FROM Delivery
    GROUP BY customer_id
),
cte2 AS(
    SELECT c.delivery_id,c.customer_id,c.order_date,d.customer_pref_delivery_date as delivery_date
    FROM Delivery d
    JOIN cte c 
    ON d.order_date=c.order_date AND d.customer_id=c.customer_id
)
SELECT ROUND((SUM(IF(order_date=delivery_date,1,0))*100)/(COUNT(*)),2) as immediate_percentage
FROM cte2