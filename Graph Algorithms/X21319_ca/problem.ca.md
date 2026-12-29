# Circuit values

Verilog és un llenguatge de descripció de hardware estandaritzat per
l'IEEE que s'utilitza per modelar circuits digitals. Feu un programa
que, donada la descripció d'un circuit digital en una versió
simplificada de Verilog i una seqüència d'assignacions de valors de
veritat per les entrades del circuit, calculi el resultat d'avaluar el
circuit amb aquestes assignacions.

![image](circuitet.png){width="10cm"}

## Entrada

L'entrada comença amb una seqüència d'identificadors de cables de
sortida, seguida d'una seqüència d'identificadors de cables d'entrada,
seguida d'una seqüència d'especificacions de portes AND, OR o NOT, i
finalment una seqüència de casos. Cada cas és una assignació de valors
de veritat per als cables d'entrada del circuit. Cada cable del circuit
està identificat per una única cadena de caràcters utilizant lletres
minúscules i dígits. Els valors de veritat són `T` i `F` per TRUE i
FALSE, respectivament.

Seguiu el format dels examples. Podeu assumir que l'entrada descriu un
circuit correcte; és a dir, els cables d'entrada i sortida són disjunts,
tots els cables són accessibles des dels cables d'entrada, i el circuit
no conté cicles (en particular, cap cable d'entrada és la sortida d'una
porta).

## Sortida

La sortida serà la seqüència de valors de veritat que genera el circuit
als cables de sortida amb cada assignació, una per línia.

## Informació del problema

Autoria: Jordi Petit i Albert Atserias

Generació: 2026-01-25T14:20:05.249Z

© *Jutge.org*, 2006--2026.\
<https://jutge.org>
