# Guia C05 — Recursividade e Iteração

Guia rápido dos 7 exercícios: o que cada função faz, a lógica usada e os casos-limite tratados.

---

## ex00 — `ft_iterative_factorial`
**Assinatura:** `int ft_iterative_factorial(int nb)`

Calcula o fatorial de `nb` **iterativamente** (com `while`).

- `nb < 0` → retorna `0` (fatorial não definido para negativos)
- `nb <= 1` → retorna `1` (0! = 1! = 1)
- Caso geral: multiplica `fat` por `nb`, `nb-1`, ..., `1`, decrementando em cada volta (`fat *= nb--`)

---

## ex01 — `ft_recursive_factorial`
**Assinatura:** `int ft_recursive_factorial(int nb)`

Mesmo resultado do ex00, mas **recursivo**.

- `nb < 0` → `0`
- `nb <= 1` → caso base, retorna `1`
- Caso geral: `nb * ft_recursive_factorial(nb - 1)`

A recursão "empilha" chamadas até ao caso base e depois multiplica os resultados ao "desempilhar".

---

## ex02 — `ft_iterative_power`
**Assinatura:** `int ft_iterative_power(int nb, int power)`

Calcula `nb` elevado a `power`, **iterativamente**.

- `power < 0` → `0`
- `power == 0` → `1` (qualquer nº elevado a 0 é 1)
- Caso geral: parte de `b = nb` e multiplica por `nb` mais `power - 1` vezes no `while`

---

## ex03 — `ft_recursive_power`
**Assinatura:** `int ft_recursive_power(int nb, int power)`

Mesma lógica do ex02, mas **recursivo**.

- `power < 0` → `0`
- `power == 0` → caso base, `1`
- Caso geral: `nb * ft_recursive_power(nb, power - 1)`

---

## ex04 — `ft_fibonacci`
**Assinatura:** `int ft_fibonacci(int index)`

Devolve o valor da sequência de Fibonacci no índice `index` (0, 1, 1, 2, 3, 5, 8, ...), usando **recursão dupla**.

- `index == 0` → `0`
- `index == 1` → `1` (casos base)
- `index > 1` → `ft_fibonacci(index - 1) + ft_fibonacci(index - 2)`
- `index < 0` → `-1` (inválido)

⚠️ Cada chamada gera duas novas chamadas → custo exponencial. Aceitável para índices pequenos (é o objetivo do exercício), mas não é eficiente para valores grandes.

---

## ex05 — `ft_sqrt`
**Assinatura:** `int ft_sqrt(int nb)`

Calcula a raiz quadrada de `nb`, só se for **exata** (número quadrado perfeito).

- `nb <= 0` → `0`
- Vai incrementando `i` (unsigned) enquanto `i * i < nb`
- No fim, se `i * i == nb` → retorna `i` (raiz exata)
- Caso contrário → `0` (não é quadrado perfeito, ex: `ft_sqrt(10)` → `0`)

Usa `unsigned int` para evitar overflow/comparações com sinal ao multiplicar `i * i`.

---

## ex06 — `ft_is_prime`
**Assinatura:** `int ft_is_prime(int nb)`

Verifica se `nb` é primo.

- `nb < 2` → `0` (0, 1 e negativos não são primos)
- Testa divisores de `2` até `nb / 2`: se algum dividir `nb` sem resto, não é primo → `0`
- Se nenhum divisor for encontrado → `1` (é primo)

---

## Padrão comum aos 6 primeiros exercícios

Todos seguem a mesma estrutura:
1. **Validar caso inválido/negativo** → retorno de erro (0 ou -1)
2. **Caso base trivial** → retorno direto
3. **Caso geral** → loop (`while`) ou recursão

A diferença ex00/ex01 e ex02/ex03 é só a técnica (iterativa vs recursiva) para o mesmo problema — útil para comparar as duas abordagens lado a lado.
