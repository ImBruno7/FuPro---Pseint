Algoritmo sin_titulo
	//parte a (lectura)
	Dimension Notas[4,100]
	Para i<-1 Hasta 4 Hacer
		Para j<-1 Hasta 100 Hacer
			Notas[i,j]<-0
		FinPara
	FinPara
	N1<-1
	N2<-1
	N3<-1
	N4<-1
	Leer Nota,Curso
	Mientras Nota<>0 Hacer
		Segun Curso Hacer
			1:Dimension Notas[Curso,N1]<-Nota
				N1<-N1+1
			2:Dimension Notas[Curso,N2]<-Nota
				N2<-N2+1
			3:Dimension Notas[Curso,N3]<-Nota
				N3<-N3+1
			4:Dimension Notas[Curso,N4]<-Nota
				N4<-N4+1
		FinSegun
		Leer Nota,Curso
	FinMientras
	//parte b y c
	Para i<-1 Hasta 4 Hacer
		NotasAprob<-0
		NotasDesap<-0
		MayorNota<-0
		SegMayorNota<-0
		Para j<-1 Hasta 100 Hacer
			Si Notas[i,j]>=60 Entonces
				NotasAprob<-NotasAprob+1
			SiNo
				NotasDesap<-NotasDesap+1
			FinSi
			Si Notas[i,j]>MayorNota Entonces
				SegMayorNota<-MayorNota
				MayorNota<-Notas[i,j]
			SiNo
				Si Notas[i,j]>SegMayorNota Entonces
					SegMayorNota<-Notas[i,j]
				FinSi
			FinSi
		FinPara
		Escribir "En la comisión: ", i, " La cantidad de aprobados es: ", NotasAprob, " Y la de desaprobados: "
		Escribir "Además la mejor nota es: ", MayorNota, " Y la segunda mejor es: ", SegMayorNota
	FinPara
FinAlgoritmo
