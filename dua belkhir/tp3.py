M = [
    [1, 2, 3, 4],
    [5, 6, 7, 8],
    [9, 10, 11, 12]
]
nb_lignes = len(M)
nb_colonnes = len(M[0])
print(f"Nombre de lignes : {nb_lignes}")
print(f"Nombre de colonnes : {nb_colonnes}")
sommes_lignes = [sum(ligne) for ligne in M]
print("Sommes des lignes :", sommes_lignes)
lis=[]
for j in range(nb_colonnes):
    
    s=0
    for i in range(nb_lignes):
        s=s+M[i][j]
    lis.append(s)
print("Sommes des colonnes :", lis)
m2=[]
for c in range(len(M[0])):
    lt=[]
    for l in range(len(M)):
        lt.append(M[l][c])
    m2.append(lt)
print(m2)

'''#ex 3
trajet=(
    ("tunis", (36.80, 10.18)),
    ("sousse", (35.83, 10.64)),
    ("sfax", (34.74, 10.76)),
    ("gabes", (33.88, 10.10))
)'''
