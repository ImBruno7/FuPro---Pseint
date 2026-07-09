Algoritmo obtencion_de_raices
	Escribir 'coloque aquí el valor numérico correspondiente al coeficiente A'
	Leer a
	Escribir 'coloque aquí el valor numérico correspondiente al coeficiente B'
	Leer b
	Escribir 'coloque aquí el valor numérico correspondiente al coeficiente C'
	Leer c
	discri <- b^2-4*a*c
	Si discri<0 Entonces
		Escribir 'No tiene raíces reales'
	FinSi
	x1 <- ((-1*b)+discri^(1/2))/2*a
	x2 <- ((-1*b)-discri^(1/2))/2*a
	Si discri>=0 Entonces
		Escribir 'La raíz uno es:',x1,'  La raíz dos es:',x2
	FinSi
FinAlgoritmo
