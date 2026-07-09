Algoritmo sin_titulo
	mayor<-0
	segmayor<-0
	escribir "escriba el numero, para finalizar, escriba 0"
	leer num
	Mientras (num<>0) Hacer
		si num>mayor Entonces
			segmayor<-mayor
			mayor<-num
		SiNo
			si num>segmayor Entonces
				segmayor<-num
			FinSi
		FinSi
		leer num
	FinMientras
	escribir "El mayor es: ", mayor
	escribir "El segundo mayor es ",segmayor
FinAlgoritmo
