# imc-cli

Calculadora de IMC (Índice de Massa Corporal) para terminal, escrita em C.

## 📋 Como usar

### Compilar
```bash
gcc imc.c -o imc
```

### Executar
```bash
./imc
```

O programa vai pedir seu peso (kg) e altura (m), e exibir seu IMC e a classificação correspondente.

## 📊 Classificações

| IMC            | Classificação         |
|----------------|-----------------------|
| Abaixo de 18.5 | Abaixo do peso        |
| 18.5 – 24.9    | Peso normal           |
| 25.0 – 29.9    | Sobrepeso             |
| 30.0 – 34.9    | Obesidade grau I      |
| 35.0 – 39.9    | Obesidade grau II     |
| Acima de 40.0  | Obesidade grau III    |

## 🛠️ Tecnologias

- Linguagem C (C99)
- Compilador: GCC

## 👤 Autor

**Thiago** — [GitHub](https://github.com/thiagoeduardoolimpio)

---

> Projeto desenvolvido como exercício prático de programação em C.