#Question 1
phrase="c'est ma propre essayage d'exercice python numero6 pour le devoir rendu"
mots=phrase.split()
print(len(mots))
#question 2
occurrences= {}
for i in range(len(mots)):
    mot=mots[i]
    occurrences[mot] = occurrences.get(mot, 0) + 1
print(occurrences)