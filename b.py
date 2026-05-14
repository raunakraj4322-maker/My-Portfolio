# n = int(input("Enter a number: "))
# i = 1
# while i<=10:
#     print("Table = ",n*i)
#     i+=1
# tup = [1,2,3,4,5,6,7,9,75]

# for num in tup:
#     print(num)

# count = 1
# while count <=100000:
#     print("MAHADEV")
#     count += 1

list = [1,2,3,4,5,6]

# idx = 0

# while idx < len(list):
#     print(list[idx])
#     idx += 1

# question-1

# count = 1
# while count <= 100 :
#     print(count)
#     count +=1

#question-2

# count = 100
# while count >= 1 :
#     print(count)
#     count -= 1

# question-3

# num = int(input("Enter a number: "))
# i = 1
# while i <= 10 :
#     print(num * i)
#     i += 1

# question-4

# num = [1,2,3,4,5,6,7,8,9,10]

# idx = 0

# while idx < len(num) :
#     print(num[idx])
#     idx += 1

# question-5

# tuple = (1,4,9,16,25,36,49,64,81,100)

# idx = 0

# n = int(input("Enter a number: "))

# while idx < len(tuple) :
#     print(tuple[idx])
#     if tuple[idx] == n :
#         print("Found", n, "at index : ",idx)
#         break
#     idx += 1

# question-6

#using for loop

# list = [1,2,3,4,5,6]

# for val in list :
#     print(val)

# question-7

#using for loop

# list = [1,2,3,4,5,6,7,8,9,10,4]

# for val in list :
#     if val == 4 :
#         print("Found", val, "at index :",list.index(val))
#         break

# Another way for same question

idx = 0

# for val in list :
#     if val == 4 :
#         print("found",val,"at index :",idx)
#     idx += 1

#if we want only one tiime 4 to be printed then we can use break statement

# for val in list :
#     if val == 4 :
#         print("found",val,"at index :",idx)
#         break
#     idx += 1

# question-8

#print numbers from 1 to 100 using for loop and range function

# for i in range(1,101) :
#     print(i)

# question-9

#printing numbers from 100 to 1 using for loop and range function

# for i in range(100,0,-1) :
#     print(i)

#question-10

# printing table of a number using for loop and range function

# num = int(input("Enter a number: "))

# for i in range(1,11) :
#     print(num * i)

# WAP to find the sum of first n natural numbers using while loop 

n = int(input("Enter a number: "))
sum = 0
i = 1
while i <= n :
    sum += i
    i += 1
print("The sum of first",n,"natural numbers is :",sum)

