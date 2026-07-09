Algoritmo sin_titulo
	Dimension SistMes[5,12]
	//Parte A
	Para i<-1 Hasta 5 Hacer
		Para i<-1 Hasta 12 Hacer
			Leer SistMes[S,M]
		FinPara
	FinPara
	//Parte B
	Para i<-1 Hasta 12 Hacer
		PromxMes<-0
		Para i<-1 Hasta 5 Hacer
			PromxMes<-PromxMes+SistMes[S,M]
		FinPara
		Escribir "Promedio del mes: ", [M], PromxMes/5
	FinPara
	//Parte C
	Dimension Totales[5]
	Para i<-1 Hasta 5 Hacer
		DescAnual<-0
		Para i<-1 Hasta 12 Hacer
			Leer SistMes[S,M]
			DescAnual<-DescAnual+SistMes[S,M]
		FinPara
		Totales[S]<-DescAnual
	FinPara
	MayorDescAnual<-0
	Para S<-1 Hasta 5 Hacer
		Si Totales[S]>MayorDescAnual Entonces
			MayorDescAnual<-Totales[S]
			SistMayor<-S
		FinSi
	FinPara
	Escribir "El sistema que más descargas tuvo fue: ", SistMayor, " y tuvo: ", MayorDescAnual
	
	//Parte D
	Aux<-0
	Para M<-1 Hasta 12 Hacer
		DescEsc<-SistMes[3,M]+SistMes[4,M]+SistMes[5,M]
		DescMov<-SistMes[1,M]+SistMes[2,M]
		Si DescEsc>DescMov Entonces
			Escribir "Lo superaron en: ", M
			Aux<-Aux+1
		FinSi
	FinPara
	Escribir "Es decir: ", Aux, " Veces"
	
	
	
FinAlgoritmo
