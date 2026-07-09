Algoritmo sin_titulo
	Dimension MATRIZ[10,10]
	Para i<-1 Hasta 10 Hacer
		Para j<-1 Hasta 10 Hacer
			MATRIZ[i,j]<-Azar(10)
		FinPara
	FinPara
	Dimension Vector[45]
	V<-1
	N<-1
	Para i<-2 Hasta 10 Hacer
		Para j<-1 Hasta N Hacer
			Vector[V]<-MATRIZ[i,j]
			V<-V+1
		FinPara
		N<-N+1
	FinPara
	Para V<-1 Hasta 45 Hacer
		Escribir Vector[V]
	FinPara
FinAlgoritmo
