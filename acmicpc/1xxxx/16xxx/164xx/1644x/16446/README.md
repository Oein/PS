# Problem 16446 - Enigma
[Problem Link](https://www.acmicpc.net/problem/16446)

| 시간 제한 | 메모리 제한 |
| --- | --- |
| 2 초 | 512 MB |

## 문제

Dada uma configuração inicial, a máquina de criptografia alemã Enigma, da Segunda Guerra Mundial, substituía cada letra digitada no teclado por alguma outra letra. A substituição era bastante complexa, mas a máquina tinha uma vulnerabilidade: uma letra nunca seria substituída por ela mesma! Essa vulnerabilidade foi explorada por Alan Turing, que trabalhou na criptoanálise da Enigma durante a guerra. O objetivo era encontrar a configuração inicial da máquina usando a suposição de que a mensagem continha uma certa expressão usual da comunicação, como por exemplo a palavra `ARMADA`. Essas expressões eram chamadas de cribs. Se a mensagem cifrada era, por exemplo, `FDMLCRDMRALF`, o trabalho de testar as possíveis configurações da máquina era simplificado porque a palavra `ARMADA`, se estivesse nessa mensagem cifrada, só poderia estar em duas posições, ilustradas na tabela abaixo com uma seta. As demais cinco posições não poderiam corresponder ao crib `ARMADA` porque ao menos uma letra do crib, sublinhada na tabela abaixo, casa com sua correspondente na mensagem cifrada; como a Enigma nunca substituiria uma letra por ela própria, essas cinco posições poderiam ser descartadas nos testes.

![](https://upload.acmicpc.net/575b8599-d3c3-44db-a5c5-8d011ac8546b/-/preview/)

Neste problema, dada uma mensagem cifrada e um crib, seu programa deve computar o número de posições possíveis para o crib na mensagem cifrada.

## 입력

A primeira linha da entrada contém a mensagem cifrada, que é uma sequência de pelo menos uma letra e no máximo 10<sup>4</sup> letras. A segunda linha da entrada contém o crib, que é uma sequência de pelo menos uma letra e no máximo o mesmo número de letras da mensagem. Apenas as 26 letras maiúsculas, sem acentuação, aparecem na mensagem e no crib.

## 출력

Imprima uma linha contendo um inteiro, indicando o número de posições possíveis para o crib na mensagem cifrada.

## 예제 입력 1

```
FDMLCRDMRALF
ARMADA
```

## 예제 출력 1

```
2
```

## 예제 입력 2

```
AAAAABABABABABABABABA
ABA
```

## 예제 출력 2

```
7
```
