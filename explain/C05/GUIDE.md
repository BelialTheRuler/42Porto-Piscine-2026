
EX00: ft_iterative_factorial.c
- Objetivo: Calcular o fatorial de um número de forma iterativa.
- Explicação do Código:
  1. Se nb < 0, retorna 0 porque não existe fatorial de números negativos.
  2. Se nb <= 1, retorna 1 (por definição matemática, 0! = 1 e 1! = 1).
  3. O loop decrementa nb e multiplica o acumulador 'fat' pelo valor atual de nb (fat *= nb--).


EX01: ft_recursive_factorial.c
- Objetivo: Calcular o fatorial de um número utilizando recursividade.
- Explicação do Código:
  1. Se nb < 0, retorna 0.
  2. Caso Base: Se nb <= 1, retorna 1. Esta é a condição que faz a recursão parar.
  3. Passo Recursivo: Retorna a multiplicação do número atual pelo resultado da própria função com (nb - 1).


EX02: ft_iterative_power.c
- Objetivo: Calcular a potência de um número (nb elevado a power) de forma iterativa.
- Explicação do Código:
  1. Se power < 0, retorna 0 (potências negativas geram valores decimais, mas a função retorna um inteiro).
  2. Se power == 0, retorna 1 (qualquer número elevado a 0 é igual a 1).
  3. O loop executa (power - 1) vezes, multiplicando a variável acumuladora pelo valor de nb a cada passo.


EX03: ft_recursive_power.c
- Objetivo: Calcular a potência de um número de forma recursiva.
- Explicação do Código:
  1. Se power < 0, retorna 0.
  2. Caso Base: Se power == 0, retorna 1.
  3. Passo Recursivo: Retorna nb multiplicado pela chamada da função decrementando o expoente (power - 1).


EX04: ft_fibonacci.c
- Objetivo: Retornar o valor do elemento no índice 'index' da sequência de Fibonacci.
- Explicação do Código:
  1. Se index < 0, retorna -1 (índice inválido).
  2. Tem dois Casos Base: se index == 0 retorna 0; se index == 1 retorna 1.
  3. Passo Recursivo: Soma as duas chamadas anteriores: ft_fibonacci(index - 1) + ft_fibonacci(index - 2).


EX05: ft_sqrt.c
- Objetivo: Calcular a raiz quadrada inteira e exata de um número.
- Explicação do Código:
  1. Se nb <= 0, retorna 0.
  2. Declara a variável 'i' como 'unsigned int' para prevenir Integer Overflow.
  3. O loop incrementa 'i' enquanto (i * i) for menor que nb.
  4. No final, verifica se (i * i == nb). Se for exato, retorna 'i'. Se não for raiz perfeita, retorna 0.


EX06: ft_is_prime.c
- Objetivo: Verificar se um número é primo (retorna 1 se for primo, 0 se não for).
- Explicação do Código:
  1. Se nb < 2, retorna 0 (números menores que 2 não são primos).
  2. Inicia o teste no divisor i = 2 e testa até (i <= nb / 2).
  3. Se encontrar qualquer resto de divisão igual a zero (nb % i == 0), significa que o número tem outro divisor e retorna 0.
  4. Se o loop terminar sem encontrar divisores, retorna 1.



  5. O loop interior imprime a string do argumento atual carácter a carácter e adiciona uma nova linha '\n' ao terminar cada palavra.
- Pergunta do Avaliador: "Por que usas 'argc - 1' para começar o loop e não apenas 'argc'?"
  Resposta: As arrays em C utilizam indexação baseada em zero. Se argc for 3, os índices válidos são 0, 1 e 2. Tentar aceder a argv[3] causaria um erro de acesso indevido à memória (Segmentation Fault).
