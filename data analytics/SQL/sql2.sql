-- Create Database
CREATE DATABASE HotelSystem;
USE HotelSystem;

-- Create Table
CREATE TABLE HotelDetails (
    HotelID INT PRIMARY KEY,
    HotelName VARCHAR(100),
    City VARCHAR(50),
    State VARCHAR(50),
    Rating DECIMAL(2,1),
    RoomType VARCHAR(30),
    TotalRooms INT,
    AvailableRooms INT,
    PricePerNight DECIMAL(10,2),
    Amenities VARCHAR(200)
);

-- Insert Records (30 records)
INSERT INTO HotelDetails VALUES
(1, 'Grand Palace', 'Pune', 'Maharashtra', 4.5, 'Deluxe', 50, 10, 3500.00, 'WiFi, Pool, Gym'),
(2, 'Blue Orchid', 'Mumbai', 'Maharashtra', 4.2, 'Suite', 30, 5, 5500.00, 'WiFi, Spa, Bar'),
(3, 'Sea View', 'Goa', 'Goa', 4.8, 'Deluxe', 40, 8, 6000.00, 'WiFi, Pool, Beach Access'),
(4, 'Mountain Retreat', 'Manali', 'Himachal Pradesh', 4.6, 'Standard', 60, 15, 2800.00, 'WiFi, Heater, Parking'),
(5, 'Royal Heritage', 'Jaipur', 'Rajasthan', 4.7, 'Suite', 35, 7, 7200.00, 'WiFi, Pool, Heritage View'),
(6, 'Sunrise Inn', 'Nashik', 'Maharashtra', 4.0, 'Standard', 45, 20, 2200.00, 'WiFi, Parking'),
(7, 'Lake View', 'Udaipur', 'Rajasthan', 4.9, 'Deluxe', 25, 3, 8000.00, 'WiFi, Pool, Lake View'),
(8, 'City Comfort', 'Nagpur', 'Maharashtra', 3.8, 'Standard', 70, 25, 2000.00, 'WiFi, Parking, Gym'),
(9, 'Skyline Tower', 'Delhi', 'Delhi', 4.4, 'Suite', 55, 12, 9000.00, 'WiFi, Pool, Bar, Gym'),
(10, 'Palm Resort', 'Goa', 'Goa', 4.3, 'Deluxe', 50, 10, 5000.00, 'WiFi, Pool, Beach Access'),
(11, 'Himalaya View', 'Shimla', 'Himachal Pradesh', 4.1, 'Standard', 40, 18, 2500.00, 'WiFi, Heater, Parking'),
(12, 'Desert Rose', 'Jaisalmer', 'Rajasthan', 4.5, 'Suite', 30, 6, 6800.00, 'WiFi, Pool, Desert Safari'),
(13, 'The Metro', 'Bangalore', 'Karnataka', 4.2, 'Deluxe', 65, 14, 4000.00, 'WiFi, Gym, Bar'),
(14, 'Green Leaf', 'Mysore', 'Karnataka', 4.0, 'Standard', 50, 22, 2300.00, 'WiFi, Parking, Garden'),
(15, 'River Side', 'Haridwar', 'Uttarakhand', 4.3, 'Standard', 45, 16, 2600.00, 'WiFi, River View, Parking'),
(16, 'Ocean Breeze', 'Chennai', 'Tamil Nadu', 4.6, 'Deluxe', 55, 12, 4500.00, 'WiFi, Pool, Beach Access'),
(17, 'City Lights', 'Hyderabad', 'Telangana', 4.2, 'Suite', 50, 9, 5200.00, 'WiFi, Bar, Pool'),
(18, 'Golden Nest', 'Kolkata', 'West Bengal', 3.9, 'Standard', 60, 20, 2100.00, 'WiFi, Parking'),
(19, 'Silver Crown', 'Lucknow', 'Uttar Pradesh', 4.4, 'Deluxe', 40, 10, 3800.00, 'WiFi, Gym, Parking'),
(20, 'Lotus Grand', 'Chandigarh', 'Punjab', 4.3, 'Suite', 35, 6, 6200.00, 'WiFi, Pool, Bar'),
(21, 'Royal Orchid', 'Bhopal', 'Madhya Pradesh', 4.1, 'Standard', 55, 19, 2400.00, 'WiFi, Parking'),
(22, 'City Star', 'Indore', 'Madhya Pradesh', 4.0, 'Deluxe', 45, 11, 3100.00, 'WiFi, Gym, Parking'),
(23, 'Pearl View', 'Vizag', 'Andhra Pradesh', 4.5, 'Suite', 50, 7, 5800.00, 'WiFi, Pool, Sea View'),
(24, 'Coral Inn', 'Pondicherry', 'Puducherry', 4.6, 'Deluxe', 30, 8, 4900.00, 'WiFi, Pool, Beach Access'),
(25, 'Emerald Stay', 'Kochi', 'Kerala', 4.7, 'Suite', 40, 6, 6500.00, 'WiFi, Pool, Backwater View'),
(26, 'Valley View', 'Darjeeling', 'West Bengal', 4.4, 'Standard', 35, 12, 2700.00, 'WiFi, Mountain View, Heater'),
(27, 'Snow Peak', 'Leh', 'Ladakh', 4.8, 'Deluxe', 20, 4, 7200.00, 'WiFi, Heater, Mountain View'),
(28, 'Urban Stay', 'Ahmedabad', 'Gujarat', 3.7, 'Standard', 60, 23, 2000.00, 'WiFi, Parking'),
(29, 'Garden Palace', 'Surat', 'Gujarat', 4.2, 'Deluxe', 45, 10, 3500.00, 'WiFi, Gym, Parking'),
(30, 'Elite Comfort', 'Patna', 'Bihar', 3.9, 'Standard', 50, 21, 2100.00, 'WiFi, Parking, Gym');

select * from hoteldetails;

