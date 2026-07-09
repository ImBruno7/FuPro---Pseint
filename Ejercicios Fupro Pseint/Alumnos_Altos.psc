Algoritmo Alumnos_Altos
	VA<-0;
	MA<-0;
	Est<-0;
	Mientras est<112 Hacer
		Escribir "Ingrese como datos el sexo (f o m) y la altura"
		leer sexo, altura;
		Si (sexo<-f y altura>=1.75) Entonces MA<-MA+1;
		FinSi
		Si (sexo<-m y altura>=1.90) Entonces VA<-VA+1
		FinSi
	FinMientras
	EstCont<-Est+1
	Escribir "Cantidad de varones altos:", VA;
	Escribir "Cantidad de varones altos:", VA;
	Escribir "Cantidad de alumnos contados", EstCont;
	
FinAlgoritmo
