SELECT name AS "Customers"
FROM Customers c
WHERE NOT EXISTS(
    SELECT customerId 
    FROM Orders o
    where c.id=o.customerId 
)