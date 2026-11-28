compteur=0
def modifier_compteur():
    global compteur
    compteur=compteur+1
    print("dans la fonction:",compteur)
modifier_compteur() 
print("en dehors de la fonction:",compteur)   