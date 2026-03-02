class Bank:
    def __init__(self):
        self.accounts = {}  # Dictionary to store account details

    def add_account(self, acc_no, balance):
        self.accounts[acc_no] = balance

    def deposit(self, acc_no, amount):
        if acc_no in self.accounts:
            self.accounts[acc_no] += amount
            print(f"Deposited {amount} in account {acc_no}. New balance: {self.accounts[acc_no]}")
        else:
            print("Account not found.")

# Creating bank object
bank = Bank()
bank.add_account(101, 5000)
bank.deposit(101, 2000)  # Deposit 2000

class Car:
    def __init__(self, brand, speed):
        self.brand = brand  # Public attribute
        self.__speed = speed  # Private attribute (Encapsulation)

    def drive(self):
        print(f"The {self.brand} car is driving at {self.__speed} km/h.")

car = Car("Tesla", 100)
car.drive()
# print(car.__speed)  # This will cause an error (Encapsulation)
print("Hello I am \"Gourav\"\nand this is great")
 
import numpy as np
print(np.__version__)

class Bird:
    def intro(self):
        print("There are birds")
    def flight(self):
        print("birds")


def greeting(Gourav):
    print("Hello," + Gourav)
    
def temperature_convert(Celsius):
    Fahrenheit = (Celsius*9/5 + 32)
    return Fahrenheit

def Welcome_note(name):
    print(f"Welcome to my python class,{name}")
    
Welcome_note("Gourav Ved")
    

def gate_score(value = 75):
    result = (value//5 * 100)
    print(result)
gate_score(90)

def square(x):
   return x*x
print(square(9))
print(square(4)+square(7))

def add(a,b):
    return a+b
result = add(10,20)+add(30,50)
print(result)
    
def get_stats(numbers):
   minimum = min(numbers)
   maximum = max(numbers)
   avg_value = sum(numbers)/len(numbers)
   return minimum,maximum,avg_value
numbers = [1,2,3,4,5]
fa,fb,fc = get_stats(numbers)
print(fa); print(fb); print(fc)

def sum_list(numbers):
    total = sum(numbers)
    return total
sum_list= sum_list([2,3,4])
print(sum_list)
print(type(sum_list))

def area_perimeter(l,w):
    area = l*w; perimeter = 2*(l+w)
    return area,perimeter
area_result , perimeter_result = area_perimeter(10,30)
print(area_result); print(perimeter_result)
print(type(area_result)); print(type(perimeter_result))

add_1 = lambda X,Y : X+Y
result = add_1(20,50)
print(result)

add_3 = lambda X,Y,Z : X+Y+Z
result = add_3(10,20,30)
print(result)

fun_2 = lambda X: (X,X+1,2*(X+1))
result = fun_2(1)
print(result)

def func_2(X):
    Y = X+1
    Z = Y*2
    return X,Y,Z
func_2(2)
    
sub_1 = lambda a,b:a-b
sub_value_1 = sub_1(200,10)
print(sub_value_1)
print(type(sub_value_1))

def sub(a,b):
    return a-b
sub_value = sub(200,10)
print(sub_value)
greet_1 = lambda name,greeting = "Hello":f"{greeting},{name}"

print(greet_1("GV Sir"))

def greet_2(name,greeting = "Hello"):
    return f"{greeting},{name}"
print(greet_2("Gourav"))

def greet_3(name,greeting="Hello"):return f"{greeting},{name}"
print(greet_3("CRBR Sir"))

sum_lambda_fun = lambda *args: sum(args)
print(sum_lambda_fun(1,2,4,5,6))

def sum_reg_fun(*args):
    return sum(args)
print(f"Required Sum by Regular Functions:{sum_reg_fun(1,2,4,5,6)}")

details = lambda **kwargs : kwargs["name"]
print(details(name = "GV",age=19,profession="student"))

import numpy as np
arr1 = np.array([1,2,3])
arr2 = np.array([4,5,6,7])
happy = np.concatenate([arr1,arr2])
print(happy)

class Student:
    def __init__(self,rno,name,branch):
        self.rno = rno
        self.name = name
        self.branch = branch
    def read(self):
        print("Reading")
    def write(self):
        print("Writing the assignment in class")

s1 = Student(3535,"Gourav","ICE")
print(s1.rno)
print(s1.name)
print(s1.branch)
s1.read(); s1.write()

class Student:
    def __init__(self, rno, name, branch):
        self.rno = rno
        self.name = name
        self.branch = branch

    def read(self):
        print(f"Studying, Roll Number: {self.rno}")

# Example of creating objects
s1 = Student(123, "abc", "IT")
s2 = Student(456, "xyz", "CS")

# Accessing attributes and methods
print("rno =", s1.rno)
print("name =", s1.name)
print("branch =", s1.branch)
s1.read()

# Defining the Parent class
class Parent:
    def __init__(self, name, age):
        self.name = name
        self.age = age
    
    def display_parent_info(self):
        print(f"Parent Name: {self.name}, Parent Age: {self.age}")

# Defining the Child class that inherits from the Parent class
class Child(Parent):
    def __init__(self, name, age, school):
        super().__init__(name, age)
        self.school = school
    
    def display_child_info(self):
        print(f"Child Name: {self.name}, Child Age: {self.age}, School: {self.school}")

# Creating instances of Parent and Child classes
p = Parent("Ashok", 50)
c = Child("Rohit", 20, "DPS School")

# Accessing methods from Parent and Child classes
p.display_parent_info()
c.display_child_info()

class GrandParent:
    def gdisplay(self):
        print("GrandParent")
class Parent(GrandParent):
    def pdisplay(self):
        print("Parent")
class Child(Parent):
    def cdisplay(self):
        print("CHILD")
        
c1 = Child()
c1.gdisplay(); c1.pdisplay(); c1.cdisplay()

class Parent:
    def pdisplay(self):
        print("Parent")
class Child1(Parent):
    def c1display(self):
        print("CHILD 1")
class Child2(Parent):
    def c2display(self):
        print("CHILD 2") 

c1 = Child1()
c1.pdisplay() 
c1.c1display()
c2 = Child2()
c2.pdisplay()
c2.c2display()

class Father:
    def fdisplay(self):
        print("Father")
class Mother:
    def mdisplay(self):
        print("Mother")
class Child(Father,Mother):
    def cdisplay(self):
        print("Child")    
c1 = Child()      
c1.cdisplay()  
c1.mdisplay()
c1.fdisplay()        
              
age = 25
if(age<=12):
    print("Child")
elif(age<=19):
    print("Teen")    
elif(age<=35):
    print("Young")

cnt = 0
while(cnt<3):
    cnt +=1
    print("Hi")

my_tuple = (10,20,30)
my_list = list(my_tuple)
element_to_remove = 30
if element_to_remove in my_list:
    my_list.remove(element_to_remove)
else:
    print("Element not found")
new_tuple = tuple(my_list)
print("Updated Tuple:",new_tuple)

for i in range(1,8):
    if i == 3:
        break
    print(i)
print("Loop ended by break function")

for i in range(1,8):
    if i == 3:
        continue
    print(i)
print("after 3 iteration continued")
def fib(x):
    if x == 0 or x == 1:
        return 1
    else:
        a = fib(x-1) + fib(x-2)
        print(fib(x-1), "#", fib(x-2))
        return a

print(fib(4))

square = lambda x: x*x
print(square(5))

class Quadrilateral:
    def __init__(self, side1, side2):
        self.side1 = side1
        self.side2 = side2

class Rectangle(Quadrilateral):
    def perimeter(self):
        return 2 * (self.side1 + self.side2)

class Square(Quadrilateral):
    def perimeter(self):
        return 4 * self.side1

rectangle = Rectangle(10, 5)
square = Square(7, 7)
print("Rectangle Perimeter:", rectangle.perimeter())
print("Square Perimeter:", square.perimeter())

def student_details(name, age, course):
    print(f"Name: {name}, Age: {age}, Course: {course}")

# Calling function using keyword arguments
student_details(age=20, name="John", course="Python Programming")


def greet(name, message="Welcome!"):
    print(f"Hello {name}, {message}")

# Providing only one argument
greet("Alice")  # Uses default message

# Using keyword argument to modify the message
greet("Bob", message="Good Morning!")

def swap_first_last(lst):
    if len(lst) >= 2:  # Check if list has at least two elements
        lst[0], lst[-1] = lst[-1], lst[0]  # Swap first and last element
    return lst

# Example usage
numbers = [1, 2, 3, 4, 5]
print("Original List:", numbers)
print("Modified List:", swap_first_last(numbers))

def maximum(a,b):
    return a if a>b else b
num1 = 5; num2 = 10
print("Maximum of a & b: ",maximum(num1,num2)) 

def create_cubes_tuples(lst):
    return [(x,x**3) for x in lst]
numbers = [1,2,3,4,5]
result = create_cubes_tuples(numbers)
print("Cubed List: ",result)
def sum_dictionary_values(d):
    return sum(d.values())  # Summing all dictionary values

# Example usage
data = {'a': 10, 'b': 20, 'c': 30}
print("Sum of all values in dictionary:", sum_dictionary_values(data))
def power(base, exp):
    if exp == 0:
        return 1  # Base case: anything raised to power 0 is 1
    return base * power(base, exp - 1)  # Recursive call


