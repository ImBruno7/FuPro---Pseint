Algoritmo Notas_Comisiones
	NC1<-0
	NC2<-0
	NC3<-0
	NC4<-0
	NC5<-0
	Repetir
		Escribir "Indique la nota del parcial Y el número de la comisión (Al terminar ponga un número negativo como nota del parcial y cualquier comisión que no se use)"
		Leer NP,C
		Si C=1 Entonces
			NC1<-NC1+NP
		SiNo
			Si C=2 Entonces
				NC2<-NC2+NP
			SiNo
				Si C=3 Entonces
					NC3<-NC3+NP
				SiNo
					Si C=4 Entonces
						NC4<-NC4+NP
					SiNo
						Si C=5 Entonces
							NC5<-NC5+NP
						SiNo NC6<-0
						FinSi
					FinSi
				FinSi
			FinSi
		FinSi
	Hasta que NP<0
	PromC1<-(NC1/24);
	PromC2<-(NC2/24);
	PromC3<-(NC3/24);
	PromC4<-(NC4/24);
	PromC5<-(NC5/24);
	Escribir "El promedio de la comisión 1 es:", PromC1;
	Escribir "El promedio de la comisión 2 es:", PromC2;
	Escribir "El promedio de la comisión 3 es:", PromC3;
	Escribir "El promedio de la comisión 4 es:", PromC4;
	Escribir "El promedio de la comisión 5 es:", PromC5;
FinAlgoritmo
