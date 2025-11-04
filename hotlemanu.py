#you make a manu using the dicionary 
manu ={
    'Rice' : 40,
    'fish' : 50,
    'pizza':200,
    'tea'  : 80,
    'coke' :25,
}
#greet
print("="*40)
print("🍽️  welcome to my Restaurant 🍽️ ")
print("="*40)
print("Rice : 40tk\nfish : 50tk\npizza:200tk\ntea  :80tk\ncoke :25tk")

print("="*40)

#add variable 
oder_total=0

#user input
item_1=input("Enter the name of your item want to oder now  :")
#add first oder 
if item_1 in manu:
    oder_total += manu[item_1]
    print(f"Your item {item_1} added to your oder ")
else :
    print("sorry sir this item you cannot provide ")  

#another oder add
another_oder=input("Dou you want to nanothe item you add ? (yes/ no) :") 

if another_oder=="yes":
  item_2=input(f"Enter she second item :")
  if item_2 in manu:
     oder_total+=manu[item_2]
     print(f"your oder item {item_1} added to your oder list ")
  else :
    print(f"sorry sir this item you cannot provide ")  

print(f"the total amount you can pay = {oder_total}taka only")