'''nom="doua belkhir"
age="19"
print(nom,age)
a="5";b="10"'''

'''a=4
b=4.7
c="abcd"
e=True
print(type(a),type(b),type(c),type(e))
d="25"
print(int(d),float(d))
print(bool(0))
print(bool(1))
print(bool(""))
print(bool("texte"))'''

'''
a=17
b=5
print(a+b)
print(a-b)
print(a*b)
print(a/b)
print(a//b)
print(a%b)
print(a**b)
print(a%2==0)
print (a>=10 and a<=20)
print(not(5>3))
print(4==4 or 2>5)
print(3<1 and 5>2)'''

'''nom=input("bienvenu, veuiller saisir votre nom:")
a=int(input("saisir un entier1"))
b=int(input("saisir un entier2"))
print(a+b)
print(a*b)
print((a+b)/2)
pi=3.14
ray=float(input("saisir un rayon"))
peri=pi*2*ray
aire=pi*ray*ray
print(f"le perimetre est {peri:.2f}")
age=int(input("age:"))
print(age)
if age<18:
    print("mineur")
else:
    print("non mineur")'''

'''montant=int(input("saisir votre montant en dinar"))
reste=montant
bill50=reste // 50
reste=reste % 50
bill30=reste // 30
reste=reste % 30
bill20=reste // 20
bill10=reste % 10
print(bill50,"de billets de 50",bill30,"de billets de 30",bill20,"de billets de 20",bill10, "de billets de 10")'''

'''annee=int(input("saisir une annee:"))
if (annee %100==0 or annee %400==0) and annee %4==0:
    print(annee,"est bissextile")
else:
    print(annee,"est non bisextile")'''


'''a=float(input("saisir a"))
b=float(input("saisir b"))
c=float(input("saisir c le plus grand droit"))
print((a*a+b*b)==(c*c))
print("perimité est",a+b+c,"et l'aire est",a*b/2 if (a*a+b*b)==(c*c) else "abc n'est pas un triangle rectangle")'''

'''mystere=76
a=float(input("saisir votre nombre"))
print("trop grand" if a>mystere else "trop petit" if a<mystere else "gagné!")
print("écart=",abs(a-mystere))'''
a=float(input("saisir une note sur 20=  "))
print("insuffisant" if a<10 else "passable" if 10<=a<=11.9 else "assez bien" if 12<=a<=13.9 else "bien" if 14<=a<=15.9 else "très bien")
print(10<=a<=20)

