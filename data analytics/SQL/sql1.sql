-- Create Database
CREATE DATABASE BusSystem;
USE BusSystem;

-- Create Table
CREATE TABLE BusDetails (
    BusID INT PRIMARY KEY,
    BusNumber VARCHAR(10),
    Route VARCHAR(50),
    Source VARCHAR(50),
    Destination VARCHAR(50),
    DepartureTime TIME,
    ArrivalTime TIME,
    TotalSeats INT,
    AvailableSeats INT,
    Fare DECIMAL(8,2),
    BusType VARCHAR(20)
);

-- Insert Records (30 records)
INSERT INTO BusDetails VALUES
(1, 'B1001', 'R1', 'Pune', 'Mumbai', '06:00:00', '09:00:00', 50, 10, 300.00, 'AC'),
(2, 'B1002', 'R1', 'Pune', 'Mumbai', '08:00:00', '11:00:00', 50, 5, 280.00, 'Non-AC'),
(3, 'B1003', 'R2', 'Mumbai', 'Nashik', '07:00:00', '11:00:00', 55, 15, 350.00, 'AC'),
(4, 'B1004', 'R3', 'Nagpur', 'Pune', '05:30:00', '13:30:00', 60, 25, 900.00, 'Sleeper'),
(5, 'B1005', 'R4', 'Pune', 'Goa', '22:00:00', '08:00:00', 45, 12, 1200.00, 'Sleeper'),
(6, 'B1006', 'R4', 'Goa', 'Pune', '21:00:00', '07:00:00', 45, 8, 1200.00, 'Sleeper'),
(7, 'B1007', 'R5', 'Aurangabad', 'Mumbai', '09:00:00', '15:00:00', 50, 20, 700.00, 'AC'),
(8, 'B1008', 'R6', 'Mumbai', 'Aurangabad', '14:00:00', '20:00:00', 50, 18, 700.00, 'AC'),
(9, 'B1009', 'R7', 'Pune', 'Kolhapur', '10:00:00', '14:00:00', 55, 30, 500.00, 'Non-AC'),
(10, 'B1010', 'R7', 'Kolhapur', 'Pune', '15:00:00', '19:00:00', 55, 22, 500.00, 'Non-AC'),
(11, 'B1011', 'R8', 'Nagpur', 'Hyderabad', '06:30:00', '14:30:00', 60, 27, 1100.00, 'AC'),
(12, 'B1012', 'R8', 'Hyderabad', 'Nagpur', '15:00:00', '23:00:00', 60, 29, 1100.00, 'AC'),
(13, 'B1013', 'R9', 'Mumbai', 'Surat', '05:00:00', '09:00:00', 50, 7, 400.00, 'AC'),
(14, 'B1014', 'R9', 'Surat', 'Mumbai', '16:00:00', '20:00:00', 50, 15, 400.00, 'AC'),
(15, 'B1015', 'R10', 'Pune', 'Ahmedabad', '20:00:00', '06:00:00', 55, 18, 1500.00, 'Sleeper'),
(16, 'B1016', 'R10', 'Ahmedabad', 'Pune', '21:00:00', '07:00:00', 55, 16, 1500.00, 'Sleeper'),
(17, 'B1017', 'R11', 'Nashik', 'Pune', '07:30:00', '11:30:00', 50, 19, 450.00, 'Non-AC'),
(18, 'B1018', 'R11', 'Pune', 'Nashik', '12:00:00', '16:00:00', 50, 14, 450.00, 'Non-AC'),
(19, 'B1019', 'R12', 'Hyderabad', 'Bangalore', '23:00:00', '05:00:00', 60, 22, 900.00, 'Sleeper'),
(20, 'B1020', 'R12', 'Bangalore', 'Hyderabad', '22:30:00', '04:30:00', 60, 20, 900.00, 'Sleeper'),
(21, 'B1021', 'R13', 'Mumbai', 'Indore', '21:00:00', '09:00:00', 55, 17, 1600.00, 'Sleeper'),
(22, 'B1022', 'R13', 'Indore', 'Mumbai', '20:00:00', '08:00:00', 55, 12, 1600.00, 'Sleeper'),
(23, 'B1023', 'R14', 'Pune', 'Nagpur', '19:00:00', '07:00:00', 60, 9, 1400.00, 'AC'),
(24, 'B1024', 'R14', 'Nagpur', 'Pune', '18:30:00', '06:30:00', 60, 11, 1400.00, 'AC'),
(25, 'B1025', 'R15', 'Mumbai', 'Goa', '20:00:00', '08:00:00', 50, 6, 1300.00, 'Sleeper'),
(26, 'B1026', 'R15', 'Goa', 'Mumbai', '21:00:00', '09:00:00', 50, 8, 1300.00, 'Sleeper'),
(27, 'B1027', 'R16', 'Pune', 'Solapur', '06:30:00', '10:30:00', 50, 28, 400.00, 'Non-AC'),
(28, 'B1028', 'R16', 'Solapur', 'Pune', '11:00:00', '15:00:00', 50, 25, 400.00, 'Non-AC'),
(29, 'B1029', 'R17', 'Mumbai', 'Nagpur', '17:00:00', '07:00:00', 60, 13, 1500.00, 'AC'),
(30, 'B1030', 'R17', 'Nagpur', 'Mumbai', '18:00:00', '08:00:00', 60, 15, 1500.00, 'AC');

select * from busdetails;







