Algoritmo sin_titulo
	//Lectura
	Leer E1, E2, N	
	Dimension Equipo1[N], Equipo2[N]
	Para i<-1 Hasta N Hacer
		Leer GolesE1, GolesE2
		Equipo1[i]<-GolesE1
		Equipo2[i]<-GolesE2
	FinPara
	//cantidad partidos ganados y goles
	TotalGol1<-0
	TotalGol2<-0
	Ganados1<-0
	Ganados2<-0
	Para i<-1 Hasta N Hacer
		TotalGol1<-TotalGol1+Equipo1[i]
		TotalGol2<-TotalGol2+Equipo2[i]
		Si Equipo1[i]>Equipo2[i] Entonces
			Ganados1<-Ganados1+1
		SiNo
			Si Equipo2[i]>Equipo1[i] Entonces
				Ganados2<-Ganados2+1
			FinSi
		FinSi
	FinPara
	//porcentajes
	PorcentajeGan1<-Ganados1*100/N
	PorcentajeGan2<-Ganados2*100/N
	//RESULTADOS (LO QUE VE EL USUARIO) 
	Si Ganados1>Ganados2 Entonces 
		Escribir E1, " Ganó las siguientes veces: ", Ganados1, " Es decir su porcentaje de victoria fue del: ", PorcentajeGan1, " Y convirtió la siguiente cantidad de goles: ", TotalGol1  
		Escribir E2, " Ganó las siguientes veces: ", Ganados2, " Es decir su porcentaje de victoria fue del: ", PorcentajeGan2, " Y convirtió la siguiente cantidad de goles: ", TotalGol2 
	SiNo
		Si Ganados2>Ganados1 Entonces
			Escribir E2, " Ganó las siguientes veces: ", Ganados2, " Es decir su porcentaje de victoria fue del: ", PorcentajeGan2, " Y convirtió la siguiente cantidad de goles: ", TotalGol2
			Escribir E1, " Ganó las siguientes veces: ", Ganados1, " Es decir su porcentaje de victoria fue del: ", PorcentajeGan1, " Y convirtió la siguiente cantidad de goles: ", TotalGol1 
		SiNo
			Si TotalGol1>TotalGol2 Entonces
				Escribir E1, " Ganó las siguientes veces: ", Ganados1, " Es decir su porcentaje de victoria fue del: ", PorcentajeGan1, " Y convirtió la siguiente cantidad de goles: ", TotalGol1  
				Escribir E2, " Ganó las siguientes veces: ", Ganados2, " Es decir su porcentaje de victoria fue del: ", PorcentajeGan2, " Y convirtió la siguiente cantidad de goles: ", TotalGol2 
			SiNo
				Escribir E2, " Ganó las siguientes veces: ", Ganados2, " Es decir su porcentaje de victoria fue del: ", PorcentajeGan2, " Y convirtió la siguiente cantidad de goles: ", TotalGol2
				Escribir E1, " Ganó las siguientes veces: ", Ganados1, " Es decir su porcentaje de victoria fue del: ", PorcentajeGan1, " Y convirtió la siguiente cantidad de goles: ", TotalGol1 
			FinSi
		FinSi
		
	FinSi
FinAlgoritmo
