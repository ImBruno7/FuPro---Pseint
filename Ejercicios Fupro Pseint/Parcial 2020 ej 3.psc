Algoritmo sin_titulo
	Dimension Coop[7,12]
	Para C<-1 Hasta 7 Hacer
		Para M<-1 Hasta 12 Hacer
			Coop[C,M]<-0
		FinPara
	FinPara
	Leer Curso
	Mientras Curso<>0 Hacer
		Leer Mes, Monto
		Coop[Curso,Mes]<-Coop[Curso,Mes]+Monto
		Leer Curso
	FinMientras
	Para C<-1 Hasta 7 Hacer
		Para M<-1 Hasta 12 Hacer
			Escribir "El curso ", C, " En el mes ", M, " Recolectó un total de $", Coop[C,M]
		FinPara
	FinPara
	TotalJunio<-0
	Para C<-1 Hasta 7 Hacer
		TotalJunio<-TotalJunio+Coop[C,6]
	FinPara
	Escribir "En junio la cooperativa reacudó un total de $", TotalJunio
	Escribir "En el mes de marzo, 6to año aportó $", Coop[6,3]
FinAlgoritmo
