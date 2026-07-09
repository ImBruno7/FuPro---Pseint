Algoritmo sin_titulo
	//igualo a 0
	Dimension TnExp[9,12]
	Para i<-1 Hasta 9 Hacer
		Para j<-1 Hasta 12 Hacer
			TnExp[i,j]<-0
		FinPara
	FinPara
	//Lectura
	Leer CodPais, Nmes, Toneladas
	Mientras CodPais<>0 Hacer
		TnExp[CodPais,Nmes]<-TnExp[CodPais,Nmes]+Toneladas
		Leer CodPais, Nmes, Toneladas
	FinMientras
	//parte a
	Para i<-1 Hasta 9 Hacer
		Ventasano<-0
		Para j<-1 Hasta 12 Hacer
			Ventasano<-Ventasano+TnExp[i,j]
		FinPara
		Escribir "en el año se vendió al país: ", i, " Un total de: ", Ventasano
	FinPara
	//parte b
	PsinVent<-0
	Para i<-1 Hasta 9 Hacer
		Si TnExp[i,11]=0 Entonces 
			PsinVent<-PsinVent+1	
		FinSi
	FinPara
	Escribir "La cantidad de países a los que no se exportó en noviembre es: ", PsinVent
	//Parte C
	P4MalMes<-0
	Para j<-1 Hasta 12 Hacer
		Si TnExp[4,j]=0 Entonces
			P4MalMes<-P4MalMes+1
		FinSi
	FinPara
	Si P4MalMes>=2 Entonces
		Escribir "El país 4 tuvo 2 o más meses sin ventas"
	FinSi
FinAlgoritmo
