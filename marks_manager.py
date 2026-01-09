print("Student Marks Manager")

name = input("Enter your name: ")
m1 = int(input("Enter marks of subject 1: "))
m2 = int(input("Enter marks of subject 2: "))
m3 = int(input("Enter marks of subject 3: "))

avg = (m1 + m2 + m3) // 3

print("Student:", name)
print("Average Marks:", avg)

if avg >= 50:
    print("Result: Pass")
else:
    print("Result: Fail")