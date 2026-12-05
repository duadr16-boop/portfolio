
const formulaire = document.getElementById("formulaire-contact");

if (formulaire) {
    const champNom = document.getElementById("nom");
    const champPrenom = document.getElementById("prenom");
    const champEmail = document.getElementById("email");
    const champObjet = document.getElementById("objet");
    const champMessage = document.getElementById("message");
    const zoneConfirmation = document.getElementById("confirmation");
    const formatEmail = /^[^\s@]+@[^\s@]+\.[^\s@]+$/;
    const LONGUEUR_MIN_MESSAGE = 20;
    function afficherErreur(champ, texte) {
        document.getElementById("erreur-" + champ.id).textContent = texte;
        champ.classList.add("invalide");
    }
    function effacerErreur(champ) {
        document.getElementById("erreur-" + champ.id).textContent = "";
        champ.classList.remove("invalide");
    }
    function verifierObligatoire(champ, nomChamp) {
        if (champ.value.trim() === "") {
            afficherErreur(champ, "Le champ " + nomChamp + " est obligatoire.");
            return false;
        }
        effacerErreur(champ);
        return true;
    }
    function verifierEmail() {
        const valeur = champEmail.value.trim();
        if (valeur === "") {
            afficherErreur(champEmail, "Le champ email est obligatoire.");
            return false;
        }
        if (!formatEmail.test(valeur)) {
            afficherErreur(champEmail, "Format d'email invalide (exemple : nom@domaine.com).");
            return false;
        }
        effacerErreur(champEmail);
        return true;
    }
    function verifierObjet() {
        if (champObjet.value === "") {
            afficherErreur(champObjet, "Veuillez choisir un objet.");
            return false;
        }
        effacerErreur(champObjet);
        return true;
    }
    function verifierMessage() {
        const valeur = champMessage.value.trim();
        if (valeur === "") {
            afficherErreur(champMessage, "Le champ message est obligatoire.");
            return false;
        }
        if (valeur.length < LONGUEUR_MIN_MESSAGE) {
            afficherErreur(
                champMessage,
                "Le message doit contenir au moins " + LONGUEUR_MIN_MESSAGE +
                " caractères (actuellement " + valeur.length + ")."
            );
            return false;
        }
        effacerErreur(champMessage);
        return true;
    }
    formulaire.addEventListener("submit", function (evenement) {
        evenement.preventDefault();
        zoneConfirmation.textContent = "";
        const nomValide = verifierObligatoire(champNom, "nom");
        const prenomValide = verifierObligatoire(champPrenom, "prénom");
        const emailValide = verifierEmail();
        const objetValide = verifierObjet();
        const messageValide = verifierMessage();
        if (nomValide && prenomValide && emailValide && objetValide && messageValide) {
            zoneConfirmation.textContent = "Merci " + champPrenom.value.trim() +
                " ! Votre message a bien été envoyé.";
            formulaire.reset();
        }
    });
    [champNom, champPrenom, champEmail, champObjet, champMessage].forEach(function (champ) {
        champ.addEventListener("input", function () {
            effacerErreur(champ);
        });
    });
}
