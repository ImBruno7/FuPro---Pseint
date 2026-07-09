Algoritmo sin_titulo
	Leer N
	MayorCaudal<-0
	VecesMayCau<-1
	Para i<-1 Hasta N Hacer
		Leer Caudal
		Si Caudal=Mayorcaudal Entonces
			VecesMayCau<-VecesMayCau+1
		SiNo
			Si Caudal>MayorCaudal Entonces
				VecesMayCau<-1
				MayorCaudal<-Caudal
			FinSi
		FinSi
	FinPara
	Escribir "El mayor caudal de la lista fue: ", MayorCaudal
	Si VecesMayCau>1 Entonces
		Escribir "Además tuvo ese caudal ", VecesMayCau, " veces"
	FinSi
FinAlgoritmo
