-- retrieve the total number of orders placed
select count(order_id) as total_orders from orders;

-- calculate the total revenue genrated from pizza sales.
    SELECT 
    ROUND(SUM(order_details.quantity * pizzas.price),
            2) AS total_sale
FROM
    order_details
        JOIN
    pizzas ON pizzas.pizza_id = order_details.pizza_id;

-- identify the highest price pizza
SELECT 
    pizza_id, price
FROM
    pizzas
WHERE
    price = (SELECT 
            MAX(price) AS hightest_price
        FROM
            pizzas);

-- identify the most common pizza size ordered 
SELECT 
    pizzas.size,
    COUNT(order_details.order_details_id) AS order_count
FROM
    pizzas
        JOIN
    order_details ON pizzas.pizza_id = order_details.pizza_id
GROUP BY pizzas.size
ORDER BY order_count DESC;

-- list the top 5 most ordered pizzas types along with their quantities.
SELECT 
    pizza_types.name, SUM(order_details.quantity) AS quantity
FROM
    pizza_types
        JOIN
    pizzas ON pizza_types.pizza_type_id = pizzas.pizza_type_id
        JOIN
    order_details ON order_details.pizza_id = pizzas.pizza_id
GROUP BY pizza_types.name
ORDER BY quantity DESC
LIMIT 5;    
         