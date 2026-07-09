Algoritmo Ejercicio_211
	Escribir "ingrese su fecha de nacimiento sin nungún espacio, empezando por el año, luego el mes y por ultimo el día"
	Leer a;
	var1<-a/10000;
	Escribir "año de nacimiento ", trunc(var1);
	Aux<- a mod 10000;
	Var2<-aux/100;
	Escribir "mes de nacimiento ", trunc(Var2);
	var3<- a mod 100;
	Escribir "día de nacimiento ", var3;
	Var4<-20220325/10000;
	Var5<-(Var4)-(Var1)
	Var6<-trunc(Var5)
	Escribir "La edad es ", Var6;
	
FinAlgoritmo
