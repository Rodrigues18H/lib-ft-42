*Este projecto foi criado como parte do currículo 42 por <rojamba>.*

# Libft - A Minha primeira biblioteca em C

------------------------------------------------

## 📝 Descrição

O **Libft** é o primeiro projeto do currículo da 42. O objetivo é programar uma biblioteca padrão em C com funções utilitárias genéricas, que servirá como ferramenta base para futuros projetos em C durante o curso.

Ao reescrever estas funções do zero, desenvolve-se um conhecimento aprofundado sobre estruturas de dados, alocação de memória, manipulação de strings, aritmética de ponteiros e conceitos fundamentais da linguagem C.

------------------------------------------------

## 🛠️ Visão Geral das Funções da Biblioteca

A biblioteca é composta por funções da libc padrão, funções adicionais e funções para manipulação de listas ligadas.

### Parte 1 - Funções da Libc
Funções padrão reimplementadas rigorosamente de acordo com os respetivos `man` (prefixadas com `ft_`):

| Categoria | Funções |
| :--- | :--- |
| **Verificação de Caracteres** | `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint` |
| **Conversão de Caracteres** | `ft_toupper`, `ft_tolower` |
| **Manipulação de Strings** | `ft_strlen`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strlcpy`, `ft_strlcat` |
| **Manipulação de Memória** | `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp` |
| **Conversão e Alocação** | `ft_atoi`, `ft_calloc`, `ft_strdup` |

### Parte 2 - Funções Adicionais
Funções utilitárias para criação, manipulação de strings e escrita em file descriptors:

| Função | Descrição |
| :--- | :--- |
| `ft_substr` | Extrai uma sub-string a partir de uma string original. |
| `ft_strjoin` | Concatena duas strings numa nova string alocada em memória. |
| `ft_strtrim` | Remove os caracteres especificados do início e do fim de uma string. |
| `ft_split` | Divide uma string num array de sub-strings com base num delimitador. |
| `ft_itoa` | Converte um valor inteiro para a sua representação em string. |
| `ft_strmapi` | Aplica uma função a cada caractere de uma string para criar uma nova string. |
| `ft_striteri` | Aplica uma função a cada caractere de uma string diretamente na memória. |
| `ft_putchar_fd` | Escreve um caractere num file descriptor especificado. |
| `ft_putstr_fd` | Escreve uma string num file descriptor especificado. |
| `ft_putendl_fd` | Escreve uma string seguida de uma nova linha num file descriptor especificado. |
| `ft_putnbr_fd` | Escreve um número inteiro num file descriptor especificado. |

### Parte 3 - Funções de Listas Ligadas
Funções que utilizam a estrutura `t_list` para gerir listas simplesmente ligadas:

```c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
}   t_list;
```

| Função | Descrição |
| :--- | :--- |
| `ft_lstnew` | Cria um novo nó para a lista. |
| `ft_lstadd_front` | Adiciona um nó no início da lista. |
| `ft_lstsize` | Conta o número de elementos da lista. |
| `ft_lstlast` | Retorna o último nó da lista. |
| `ft_lstadd_back` | Adiciona um nó no final da lista. |
| `ft_lstdelone` | Liberta a memória de um único nó utilizando uma função de eliminação personalizada. |
| `ft_lstclear` | Elimina e liberta um nó e todos os seus sucessores. |
| `ft_lstiter` | Percorre a lista e aplica uma função ao conteúdo de cada nó. |
| `ft_lstmap` | Percorre a lista, aplica uma função e cria uma nova lista com os resultados. |

-----------------------------------------------

## ⚙️ Instruções e Uso

### Pré-requisitos
- Compilador CC ou Clang
- Utilitário `make`

### Compilação

Clona o repositório e compila a biblioteca `libft.a`:

```bash
git clone git@vogsphere.42luanda.com:vogsphere/intra-uuid-fe69da1d-4689-4905-835a-4fa6a12df6ab-7574414-rojamba libft
cd libft
make

Regras do Makefile disponíveis:
- `make` ou `make all` - Compila os ficheiros fonte e gera a biblioteca `libft.a`.
- `make clean` - Elimina os ficheiros objeto (`.o`).
- `make fclean` - Elimina os ficheiros objeto e o ficheiro da biblioteca (`libft.a`).
- `make re` - Elimina e Recompila toda a biblioteca do zero.

### Como incluir a `libft` nos teus projetos em C

Para usares a `libft` noutro programa:

1. Inclui o cabeçalho nos teus ficheiros de código C:
   ```c
   #include "libft.h"
   ```

2. Compila o teu programa ligando a biblioteca gerada:
   ```bash
   cc -Wall -Wextra -Werror main.c -L. -lft -o meu_programa
   ```

---------------------------------------------

## 📚 Recursos e Declaração de Uso de IA

### Referências e Documentação
- [Referência da Biblioteca Padrão C](https://pt.wikipedia.org/wiki/C_(linguagem_de_programa%C3%A7%C3%A3o))
- Páginas de manual do Linux (`man 3 strlen`, `man 3 malloc`, `man 3 memcpy`, etc.)

### Declaração sobre o Uso de IA
Em conformidade com as diretrizes de IA da 42:
- **Finalidade do Uso**: A inteligência artificial foi utilizada apenas como apoio conceptual para compreender melhor conceitos complexos de memória (como casos limite na sobreposição de memória no `memmove` e tratamento de erros de alocação dinâmica no `ft_split` entre outras funções).
- **Implementação**: Todo o código em C, funções, estruturas e regras do Makefile foram escritos manualmente para assegurar uma base técnica sólida. Nenhuma ferramenta de IA foi utilizada para gerar diretamente código ou contornar o processo de aprendizagem em suma foram usadas apenas para ajudar a verificar possiveis erros de logica e de vazamentos de memória.