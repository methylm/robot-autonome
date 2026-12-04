# Source 
- [Numerical computation](#Numerical-computation)

## Numerical computation
- D (Deriver)\
  3 point derivative https://en.wikipedia.org/wiki/Numerical_differentiation

- I (Integrale)
  point Millieu ou simthon https://fr.wikipedia.org/wiki/Calcul_num%C3%A9rique_d%27une_int%C3%A9grale

- PID :
https://fr.wikipedia.org/wiki/R%C3%A9gulateur_PID#cite_note-11
trouver la bonne archithequeture pour le moment je pencherais pour quelque chose comme ça:
```mermaid
stateDiagram
  Consigne-->[*]
  state PID {
    P
    I
    D
}
  [*]->PID
  P-->[+]
  I-->[+]
  D-->[+]
  [+]-->commande
  [+]-->[*]
```

https://archive.wikiwix.com/cache/?url=http%3A%2F%2Flegins69.free.fr%2Fautomatisme%2FPL7Pro%2F%255Bfrancais%255D_Techniques%2520de%2520l%27ing%25E9nieur%2520---%2520Automatisme%2520Et%2520R%25E9gulation%2520Des%2520%25C9quipements%2520Thermiques.pdf 
Pas lue mais peut être important??

mahony filter :

https://ahrs.readthedocs.io/en/latest/filters/mahony.html
traverser a l'aire plus complexe que nessecaire 

