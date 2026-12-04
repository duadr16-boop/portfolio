PORTFOLIO PERSONNEL - Développement Web 1
==========================================

Nom                    : BELKHIR
Prénom                 : Douaa
Groupe                 : D
Numéro d'inscription   : 13316426

Interaction JavaScript : Interaction n° 6 

Lien du site en ligne (bonus, GitHub Pages ou Netlify) : https://github.com/duadr16-boop


ARBORESCENCE
------------
NOM_Prenom_Portfolio/
  index.html, competences.html, realisations.html, contact.html
  css/style.css
  js/script.js
  images/ (avatar.jpg, python.png, c.png, portfolio.jpg, ieeextreme.png)


 
RESSOURCES UTILISÉES
--------------------
- Police : Inter (Google Fonts)
- Outil d'IA : Claude (Anthropic), aide pour la structure HTML et la feuille de style CSS
- Images : logos et images des projets (Python, C, IEEEXtreme, portfolio) trouvés sur Google Images
- Avatar : généré avec un outil d'IA 
- Tutoriels vidéo : aucun
- Sites ou extraits de code utilisés : aucun


DIFFICULTÉS RENCONTRÉES ET SOLUTIONS
------------------------------------
- Pages Projets et Contact qui ne s'affichaient pas : au début, j'utilisais une
  iframe et les pages ne se chargeaient pas. J'ai compris que les noms de fichiers
  ne correspondaient pas aux liens. J'ai supprimé l'iframe et donné à chaque page
  son propre en-tête et son menu.

- Liens cassés à cause des noms de fichiers : j'avais des espaces dans les noms
  (ex. "dua belkhir.zip") et un lien absolu vers mon bureau (file:///C:/Users/...)
  qui ne marchait que sur mon PC. Je les ai remplacés par des noms sans espaces
  et des liens relatifs.

- Fautes dans les noms de fichiers ("competance", "realisation") : les liens du
  menu ne trouvaient pas les pages. J'ai renommé les fichiers comme demandé
  (competences.html, realisations.html) et mis à jour le menu.

- Site illisible sur téléphone : le menu et les cartes débordaient. J'ai utilisé
  Flexbox, CSS Grid et des media queries pour adapter la mise en page.

- Mise en page des cartes : les hauteurs étaient différentes. J'ai utilisé CSS Grid
  pour les aligner.
