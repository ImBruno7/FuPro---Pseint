Algoritmo sin_titulo
	Dimension Ingles[6,30]
	Para i<-1 Hasta 6 Hacer
		Para j<-1 Hasta 30 Hacer
			Ingles[i,j]<-0
		FinPara
	FinPara
	Leer Comision
	Mientras Comision<>0 Hacer
		Leer Alumno, Nota
		Ingles[Comision,Alumno]<-Nota
		Leer Comision
	FinMientras
	Para i<-1 Hasta 6 Hacer
		TotalCom<-0
		Asistentes<-0
		Aprobados<-0
		Para j<-1 Hasta 30 Hacer
			Si Ingles[i,j]<>0 Entonces
				TotalCom<-TotalCom+Ingles[i,j]
				Asistentes<-Asistentes+1
				Si Nota>=60 Entonces
					Aprobados<-Aprobados+1
				FinSi
			FinSi
		FinPara
		Escribir "El promedio de la comisión ", i, " es: ", TotalCom/Asistentes
		Escribir "De esta comisión aprobaron: ", Aprobados
		Escribir "El porcentaje de asistencia fue: ", 100/30*Asistentes
	FinPara
FinAlgoritmo
