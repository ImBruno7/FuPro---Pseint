Algoritmo sin_titulo
	suma<-0
	para i<-1 hasta 5 Hacer
		leer nota1,nota2
		si nota1>nota2 Entonces
			suma<-suma+nota1
		SiNo
			suma<-suma+nota2
		FinSi
	FinPara
	escribir "El promedio de la clase es: ", suma/5
FinAlgoritmo
