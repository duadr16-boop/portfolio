etudiant= {"nom":"douaa",
          "prenom":"belkhir",
          "age":19,
          "note":[15,16,10]
          
}
#question 2
print(f"Nom : {etudiant['nom']}")
print(f"prenom : {etudiant['prenom']}")
print(f"age : {etudiant['age']}")
print(f"Note : {etudiant['note']}")
#question 3
etudiant["moyenne"]=sum(etudiant['note'])/len(etudiant['note'])
print(etudiant['moyenne'])
#Q4
print(etudiant.get("filiere", "Non renseignée"))
