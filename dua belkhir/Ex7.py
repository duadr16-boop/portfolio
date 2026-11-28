etudiant = {"nom": "Sara", "moyenne": 13.0}

etudiant["age"] = 21        # ajout d'une nouvelle clé
etudiant["moyenne"] = 15.0  # modification
etudiant.update({"groupe": "A", "absences": 2})

print(etudiant)

del etudiant["absences"]    # supprimer une clé
groupe = etudiant.pop("groupe")
print(groupe)
print(etudiant)