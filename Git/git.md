# event peda: git

## command a montrer

### la base
 - git init
 - git add
 - git commit
 - git push

### la base mais plus avancer
 - git switch
 - git rebase
 - git merge
 - git stash

## les conventions

## autres
 - .gitignore
 - les submodules (pas sur sa)

## presentation

### diapo 1
- parler de git
	- le but
	- comment sa marche globalement (local, remote repo, differentes versions)

### diapo 2
- git init/add/commit/push
	- parler de se que font les differentes fonction
	- git init un repo
	- ajouter le main.c
	- git add le main.c (local file)
	- git commit (maintenant le fichier est save en local par le git)
	- git push (maintenant le fichier est save en remote sur github/gitlab/...)
- questions time

### diapo 3
- comment collaborer avec git (git switch)
	- les branches
	- une feature = une branche
- git merge
	- c'est comme si on fusionait les deux branche en une seul
```bash
git status
 on branche 'main'
git merge feature-1
```
- git rebase
	- on prend la branche 1 et on colle juste apres le contenue de la branche 2
- git stash
	- permet de sauvegarder les chagement local pour pouvoir les reapliquer plus tard

### diapo 4
- `.gitignore` un fichier qui permet de ne pas push quelque chose (*.o, test.txt, .vscode/)
- les convention/bonne pratiques
	- commit format : `<type>(<scope>): <message court>`
		- git commit -m "fix(bonus): la list chainée ne leak plus"

### diapo 5
- github:
	- repo a distance
	- organisations
	- cli