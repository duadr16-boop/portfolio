'''a=float(input("saisir une note sur 20=  "))
if(0<=a<=20):
    print("insuffisant" if a<10 else "passable" if 10<=a<=11.9 else "assez bien" if 12<=a<=13.9 else "bien" if 14<=a<=15.9 else "très bien")
else:
    print("votre note est incorrect")
'''


'''from numpy import array
n=int(input("saisir n:  "))
t=array([0]*n)
for i in range(n):
    t[i]=i*n
    print(t[i])
s=0
for i in range(n):
    if t[i]%2==0:
        print(t[i] )
        s=s+t[i]
print(s)'''

'''mdp=input("saisir un mot de passe:  ")
tentatives=0
while len(mdp)<8:
    tentatives=tentatives+1
    if tentatives<5:
        mdp=input("saisir un mot de passe:  ")
    else:
        print("compte bloqué")
        break    
print("nombre de tentatives est égale à:" ,tentatives)'''

'''n = int(input("Entrez un entier n (n > 1) : "))

for i in range(2, n):
    if n % i == 0:
        print(f"Le premier diviseur de {n} est {i}")
        break
    else:
        print(f"{n} est premier")'''
'''s=0
for i in range(1,51):
    if i%5==0 or i%3==0:
        continue
    print(i)
    s=s+1
print("nombre des valeurs effectivement affichées est",s)'''
    
'''s=0
for i in range(1,51):
    if i%5==0 or i%3==0:
        print("ignoré")
    else:
        print(i)
        s=s+1
print("nombre des valeurs effectivement affichées est",s)'''
'''compteur=0
def modifier_compteur():
    global compteur
    compteur=compteur+1
    print("dans la fonction:",compteur)
modifier_compteur() 
print("en dehors de la fonction:",compteur)   '''
N = int(input("Entrez N : "))

nb_fizz = 0
nb_buzz = 0
nb_fizzbuzz = 0

for i in range(1, N + 1):
    if i % 3 == 0 and i % 5 == 0:
        print("FizzBuzz")
        nb_fizzbuzz = nb_fizzbuzz + 1
        if nb_fizzbuzz==3:
            break
    elif i % 3 == 0:
        print("Fizz")
        nb_fizz =nb_fizz + 1
    elif i % 5 == 0:
        print("Buzz")
        nb_buzz = nb_buzz+1
    else:
        print(i)

print("Nombre de Fizz :", nb_fizz)
print("Nombre de Buzz :", nb_buzz)
print("Nombre de FizzBuzz :", nb_fizzbuzz)