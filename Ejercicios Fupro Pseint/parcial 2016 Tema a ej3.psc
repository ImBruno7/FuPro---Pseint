Algoritmo sin_titulo
	Leer N
	JovenesCracks<-0
	Dimension Ingenieros[N]
	Aux<-1
	Para i<-1 Hasta N Hacer
		Leer ApeyNo
		Leer Edad, Carrera, MateriasAprob
		Si Edad<20 y MateriasAprob>12 Entonces
			JovenesCracks<-JovenesCracks+1
		FinSi
		Si Carrera=1 y MateriasAprob>30 Entonces
			Ingenieros[Aux]<-ApeyNo
			Aux<-Aux+1
		FinSi
	FinPara
	Escribir "El total de alumnos menores de 20 años, que tienen más de 12 materias aprobadas es: ", JovenesCracks
	Escribir "Los siguientes alumnos de ingenieria tienen más de 30 materias aprobadas"
	Para i<-1 Hasta aux-1 Hacer
		Escribir Ingenieros[i]
	FinPara
FinAlgoritmo
