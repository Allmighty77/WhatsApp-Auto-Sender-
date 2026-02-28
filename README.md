📩 WhatsApp Auto Sender (Python + Selenium)

Un script Python permettant d’automatiser l’envoi de messages sur WhatsApp Web à l’aide de Selenium et ChromeDriver.

🚀 Description

Ce projet utilise Python et Selenium pour contrôler automatiquement un navigateur Chrome et envoyer plusieurs messages à un contact spécifique sur WhatsApp Web.

Il permet :

🔍 De rechercher automatiquement un contact

💬 D’envoyer un message personnalisé

🔁 De répéter l’envoi un nombre défini de fois

🌐 D’utiliser une session Chrome sauvegardée (pas besoin de scanner le QR code à chaque fois)

🛠 Technologies utilisées

Python 3

Selenium

ChromeDriver

Argparse

📦 Installation

Cloner le projet :

git clone https://github.com/ton-username/nom-du-projet.git
cd nom-du-projet

Installer les dépendances :

pip install selenium

Télécharger ChromeDriver compatible avec votre version de Google Chrome.

▶ Utilisation

Lancer le script avec :

python whatsapp.py --name "NomDuContact" --word "Message ici" --times 5
Paramètres :

--name → Nom exact du contact

--word → Message à envoyer

--times → Nombre de répétitions

⚠️ Avertissement

Ce projet est destiné à des fins éducatives uniquement.
L’utilisation abusive peut violer les conditions d’utilisation de WhatsApp.

👨‍💻 Auteur

Divin NG
