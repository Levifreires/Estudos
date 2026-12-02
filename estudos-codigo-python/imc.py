nome = input ("digite um nome")
peso = float(input ("digite seu peso"))
altura = float(input ("digite sua altura"))
imc = peso / (altura ** 2)

if imc < 18.5:
    print(" você está abaixo do peso ")

elif imc < 25:
    print("você está com peso normal")

else:
    print("você está acima do peso ")
