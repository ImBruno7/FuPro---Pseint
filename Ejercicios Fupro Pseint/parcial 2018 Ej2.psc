Algoritmo sin_titulo
	Dimension lluvias[7,12]
	//1er lectura
	Para i<-1 Hasta 7 Hacer
		Para j<-1 Hasta 12 Hacer
			Leer Lluvias[i,j]
		FinPara
	FinPara
	//punto a
	Leer City, Month, NuevoDato
	Lluvias[Month,City]<-NuevoDato
	//punto b
	Leer Mes
	Para i<-1 Hasta 7 Hacer
		Escribir "La ciudad: ", i, " tuvo en el mes dado una cantidad de: ", Lluvias[Mes,i]
	FinPara
	//punto c
	Para i<-1 Hasta 12 Hacer
		LluviaMes<-0
		Para j<-1 Hasta 7 Hacer
			LluviaMes<-LluviaMes+Lluvias[j,i]
		FinPara
		Escribir "El total de lluvias del mes: ", i, " es de: ", LluviaMes
	FinPara
FinAlgoritmo
