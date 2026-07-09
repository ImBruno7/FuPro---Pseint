Algoritmo Pilotos_3_100
	pilotos <- 0
	PuntajeGanador <- 0
	CarrerasGanCampeon<-0
	Mientras pilotos<=4 Hacer
		Escribir 'Escriba el nombre, puntaje y carreras ganadas del piloto'
		Leer Nombre,Puntaje,CarGan;
		Pilotos<-pilotos+1
		Si Puntaje>=PuntajeGanador Entonces
			Si Puntaje>PuntajeGanador Entonces
				PuntajeGanador<-Puntaje
				CarrerasGanCampeon<-CarGan
				NombreCampeon<-nombre
			Sino
				si CarGan>CarrerasGanCampeon Entonces 
					CarrerasGanCampeon<-Cargan
					NombreCampeon<-nombre
				FinSi
			FinSi
		FinSi
	FinMientras
	Escribir "Nombre Campeon: ", NombreCampeon, "  Puntaje: ", PuntajeGanador, "  Carreras Ganadas: ", CarrerasGanCampeon;
FinAlgoritmo
