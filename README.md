<div align="center">

**CENTRO PAULA SOUZA**<br>
**ETEC JOSÉ MARTIMIANO DA SILVA**<br>
Curso Técnico em Telecomunicações

# ACIONAMENTO DE ELETROELETRÔNICO POR DISPOSITIVO MÓVEL COM APLICAÇÃO EM AUTOMAÇÃO RESIDENCIAL

Frederico Gomes de Moura<br>
Icaro William Gregório da Silva

*Trabalho de Conclusão de Curso – TCC, apresentado à ETEC José Martimiano da Silva como parte dos requisitos para obtenção do Título de Técnico em Telecomunicações.*

Ribeirão Preto · 2014

![PIC16F628A](https://img.shields.io/badge/MCU-PIC16F628A-0a7) ![C](https://img.shields.io/badge/firmware-C%20(PIC%20C%20Compiler)-555) ![Proteus](https://img.shields.io/badge/simula%C3%A7%C3%A3o-Proteus%208%20(ISIS%20%2B%20ARES)-1e5aa8) ![RS-232](https://img.shields.io/badge/serial-RS--232%20%2F%20MAX232-777) ![PHP](https://img.shields.io/badge/servidor-PHP%20%2B%20MySQL%20(XAMPP)-777bb3)

<img src="imagens/figura-22.jpg" width="420" alt="Controlador montado na caixa de protótipo">

</div>

> Transcrição integral do TCC original para leitura no GitHub. O documento original está em [`documento/`](documento/) (`.docx` e `.pdf`). O texto foi mantido exatamente como no original; foram adicionados apenas este cabeçalho, os links do sumário e, em [`codigo/`](codigo/), a transcrição dos códigos-fonte das Figuras 8 e 16.

---

## RESUMO

Moura, F. G.; Silva, I. W. G. (2014). Acionamento de eletroeletrônico por dispositivo móvel com aplicação em automação residencial. Trabalho de Conclusão de Curso -TCC. Centro Paula Souza. Etec José Martimiano da Silva. Ribeirão Preto - SP. 2014.

O projeto é composto de três módulos, o módulo 1 Interface WEB, módulo 2 Servidor e o módulo 3 Controlador, que realiza o acionamento (liga/desliga) de qualquer aparelho eletroeletrônico alimentado à 127V, e que esteja ligado ao Controlador. Este acionamento é feito através da Interface WEB, que é acessado por qualquer dispositivo móvel que tenha acesso ao Servidor através da rede local ou da internet podendo ser: smartphones, tablets ou um laptop. O Servidor possui um link que fará a comunicação com o Controlador através de uma porta Serial COM, assim enviando um comando já configurado para um microcontrolador, que fará o acionamento e o desligamento de seu eletroeletrônico. O usuário final terá como resultado maior flexibilidade de tarefas, conforto, economia e recursos de acessibilidade.

**Palavras Chaves:** Microcontrolador, Domótica, Automação, Acionamento e Dispositivo móvel.

## SUMÁRIO

- [1. INTRODUÇÃO](#1-introdução)
  - [1.1 DOMÓTICA](#11-domótica)
- [2. O PROJETO](#2-o-projeto)
- [3. DESENVOLVIMENTO](#3-desenvolvimento)
  - [3.1 MÓDULO 1 - INTERFACE WEB](#31-módulo-1---interface-web)
  - [3.2 MÓDULO 2 – SERVIDOR](#32-módulo-2--servidor)
  - [3.3 MÓDULO 3 – CONTROLADOR](#33-módulo-3--controlador)
    - [3.3.1 COMPONENTES ELETRÔNICOS E SUAS FUNÇÕES](#331-componentes-eletrônicos-e-suas-funções)
    - [3.3.2 CÓDIGO FONTE E GRAVAÇÃO DO PIC](#332-código-fonte-e-gravação-do-pic)
    - [3.3.3 MONTAGEM DO CIRCUITO ELÉTRICO](#333-montagem-do-circuito-elétrico)
- [4. RESULTADOS OBTIDOS](#4-resultados-obtidos)
- [CONCLUSÃO](#conclusão)
- [REFERENCIAS BIBLIOGRÁFICAS](#referencias-bibliográficas)

---

## 1. INTRODUÇÃO

Automação residencial é o uso da tecnologia para facilitar e tornar automáticas algumas tarefas habituais que em uma casa convencional ficaria a cargo de seus moradores. Com sensores de presença, temporizadores ou até um simples toque em um botão do “keypad” ou do controle remoto é possível acionar cenas ou tarefas pré-programadas, trazendo maior praticidade, segurança, economia e conforto para o morador.

A automação residencial pode proporcionar aos seus utilizadores o conforto antes não imaginando pelo fato de ser facilmente adaptado a qualquer utilidade doméstica, sendo desse modo, uma tecnologia expansível e flexível onde o próprio usuário define como será beneficiado com essa automação. Entre os principais benefícios estão o conforto, otimização do tempo causado pela diminuição das tarefas rotineiras e principalmente pela segurança.

As pessoas procuram, hoje em dia, por formas de não apenas se sentirem seguras, mas de poderem aperfeiçoar suas tarefas, de modo demandar menos tempo e proporcionar uma sensação de maior conforto, segurança e bem-estar.

### 1.1 DOMÓTICA

A domótica pode ser definida como um conjunto de tecnologias que ajudam na gestão e execução de tarefas domésticas cotidianas. A sua utilização tem por objetivo proporcionar um maior nível de conforto, comodidade e segurança além de um menor e mais racional consumo de energia.

As residências ou edifícios atuais possuem diversas redes que se destinam às inúmeras aplicações, onde cada rede separada e independente é utilizada para cada funcionalidade.

Deste modo é possível então observar a existência de redes específicas à utilização de controle de acesso, à detecção e controle de incêndios, à climatização entre outras. Estes fatores tornam a rede doméstica uma boa solução para diversos problemas encontrados, podendo ser utilizado para qualquer que seja a finalidade, bastando um planejamento adequado.

Esta rede, sendo vista de maneira ampla, permite o desenvolvimento de sistemas complexos, ao que se refere às tarefas que poderão ser executadas, mas que aos olhos do usuário são tarefas chatas e rotineiras.

## 2. O PROJETO

O trabalho de pesquisa vem acrescentar o conhecimento de uma das áreas deste processo facilitador dentro da automação residencial, o acionamento por dispositivo móvel, que tem como sua função ligar ou desligar um eletroeletrônico através de dispositivo móvel (Smartphone ou Tablet).

O projeto está dividido em três módulos, módulo 1 Interface WEB, módulo 2 Servidor e o módulo 3 Controlador. O Acionamento por Dispositivo Móvel vai ser utilizado em qualquer ambiente que tenha um computador local configurado como Servidor e hospedar o sistema de Banco de Dados (dados do cliente para a comunicação), para a comunicação com o Controlador, assim podendo ter o controle de equipamentos que estejam fora de seu alcance, como: uma lâmpada, um ventilador de sua casa que você esqueceu ligado e etc. A Figura 1, a seguir, podemos visualizar claramente o dispositivo móvel acessando a Interface WEB, integrado com o Servidor e o Controlador.

<p align="center"><img src="imagens/figura-01.jpg" width="520" alt="Figura 1 – Fluxograma do projeto"></p>

<p align="center"><em>Figura 1 – Fluxograma do projeto</em></p>

## 3. DESENVOLVIMENTO

Para o desenvolvimento do projeto seguimos o conceito da domótica: a junção de várias tecnologias em um mesmo projeto.

O projeto está dividido em três módulos:

### 3.1 MÓDULO 1 - INTERFACE WEB

A Interface WEB é a página virtual (site) que vai ser acessado pelo usuário através do dispositivo móvel. Enviando sinais de comando para que controlar seu eletroeletrônico.

Para acessarmos a interface web deve ser usado qualquer navegador, como: Internet Explorer, Google Chrome, etc. Digite o seguinte endereço: http://localhost:8090/myhouse.

Ao acessar o link (endereço), é exibido a tela de “login” e “senha” como mostra a figura 2 ao lado, para o usuário adquirir o “login” deve ser cadastrado por nós administradores, para que possa ter acesso ao acionamento.

<p align="center"><img src="imagens/figura-02.jpg" width="230" alt="Figura 2 – Tela de login"></p>

<p align="center"><em>Figura 2 – Tela de login</em></p>

Para demonstração do projeto criamos o login: demo e senha: demo, para que vários usuários possam acessar e experimentar o sistema, caso digite um login e senha diferente, não acessará o menu e exibirá seguinte mensagem: Erro ao acessar o sistema! Tente novamente!

Ao entrar com o login e senha corretos exibirá a tela de menu como mostra a Figura 3 ao lado, onde o usuário pode acionar, testar conexão, sair, ler sobre o projeto e visualizar os contatos dos administradores para suporte técnico.

<p align="center"><img src="imagens/figura-03.jpg" width="230" alt="Figura 3 – Tela de menu"></p>

<p align="center"><em>Figura 3 – Tela de menu</em></p>

<p align="center"><img src="imagens/figura-04.jpg" width="230" alt="Figura 4 – Guia Acionamento"></p>

<p align="center"><em>Figura 4 – Guia Acionamento</em></p>

Como mostra a Figura 4 ao lado, ao clicar na guia “Acionar” exibira os botões “Ligar” e “Desligar” para acionamento e em baixo a imagem para que saiba o status do equipamento (“luz acessa” para equipamento ligado e “luz apagada” para equipamento desligado) caso outro usuário altere o status do equipamento antes.

A comunicação da interface WEB com o servidor é de 0,3 segundos, quando clicar em “Ligar” o equipamento é acionado rapidamente. Sem vermos na tela, a web é configurada para que a cada 0,3 seg. é enviado um comando que verifica o status do equipamento e atualiza a imagem (acessa ou apagada) quando outro usuário alterar.

Na guia “Testar Conexão”, o usuário deve testar a conexão antes de efetuar um acionamento, para que ele tenha garantia de que a comunicação com o servidor está funcionando corretamente. Clicando no botão “Testar Conexão” a WEB manda uma série de comandos para o servidor que verifica se está comunicando com a porta serial COM e retorna para a WEB com a imagem de um “V” na cor verde se estiver comunicando, como mostra a Figura 5 ao lado e um “X” na cor vermelha caso não haja comunicação com a porta serial.

<p align="center"><img src="imagens/figura-05.jpg" width="230" alt="Figura 5 – Guia Teste de comunicação"></p>

<p align="center"><em>Figura 5 – Guia Teste de comunicação</em></p>

<p align="center"><img src="imagens/figura-06.jpg" width="230" alt="Figura 6 – Guia Sair"></p>

<p align="center"><em>Figura 6 – Guia Sair</em></p>

Na guia “Sair” exibe o botão “Sair do Sistema” como mostra a Figura 6 ao lado, essa guia foi feita para que não ocorra da tela do dispositivo estiver desbloqueada e o usuário esbarre no dispositivo e saia do sistema sem ele saber, assim diminui a probabilidade do usuário sair do sistema sem ele perceber.

Clicando no botão “Sair do Sistema” ele sai do sistema e volta para a tela de “login”.

No botão “Sobre o Projeto” exibirá um texto sobre o funcionamento do projeto e como é feito o acesso ao servidor com a imagem do fluxograma do projeto. E no botão “Contato” exibirá os dados dos administradores do projeto como: nome, e-mails, telefones e site.

### 3.2 MÓDULO 2 – SERVIDOR

O Servidor é um computador configurado com programas de Servidor WEB e Banco de Dados para receber o acesso do dispositivo móvel através da internet ou rede local. O Servidor tem a página WEB e o banco de dados onde os usuários vão se cadastrar para possuir um “login” e “senha” para ter acesso à Interface WEB. A Interface WEB é também responsável por mandar o comando para o Controlador através da porta serial COM. Utilizamos o programa de servidor WEB chamado XAMPP (LinuX Apache MySQL PHP Perl), versão 3.2.1, servidor gratuito desenvolvido pela Apache Foundation. Os benefícios oferecidos pelo servidor XAMPP são os seguintes:

**Multiplataforma:** Serve em qualquer Sistema Operacional.

**Apache -** Software livre para várias linguagens de programação, autenticação de banco de dados e mensagens de “erro” configuráveis.

**MySQL -** Banco de Dados relacional e gratuito da empresa Sun MicroSystems.

**PHP -** Linguagem de programação para criação de sites e sistemas online.

**Perl –** Linguagem de script para compilação em baixo nível e busca de padrões (muito utilizada em estudos Biológicos).

O XAMPP tem várias configurações pré-definidas, na coluna Action temos os botões Start/Stop, basta apenas clicar nos botões: Start de Apache para inicia o servidor web hospedado em PHP, Start de MySQL para iniciar o servidor de Banco de Dados e caso ele seja parado perderá a comunicação com o Controlador. A Figura 7 a seguir mostra a interface gráfica do aplicativo XAMPP inicializada e pronta para ser acessada pelo usuário.

<p align="center"><img src="imagens/figura-07.png" width="520" alt="Figura 7 – Servidor WEB XAMPP"></p>

<p align="center"><em>Figura 7 – Servidor WEB XAMPP</em></p>

A Figura 8 a seguir, mostra o código fonte no servidor web que é responsável por receber o comando enviado pelo dispositivo móvel através da interface web e direcionar para o controlador via comunicação serial COM.

<p align="center"><img src="imagens/figura-08.png" width="520" alt="Figura 8 – Código Fonte do Servidor WEB"></p>

<p align="center"><em>Figura 8 – Código Fonte do Servidor WEB</em></p>

### 3.3 MÓDULO 3 – CONTROLADOR

Hardware é a parte física do projeto, onde se localiza todos os componentes eletrônicos, placa de circuito impresso (onde está montado o circuito elétrico com os componentes) e fonte de energia, assim formando o CONTROLADOR (MÓDULO 3), que por sua vez é responsável por identificar o comando recebido do SERVIDOR (MÓDULO 2) e enviar a resposta para o eletroeletrônico que estiver ligado ao CONTROLADOR.

O CONTROLADOR tem um dos principais componentes eletrônicos, o controlador lógico programável (PIC) modelo PIC16F628A, que receberá em sua memória um código-fonte (programa) gravado em linguagem “C” (linguagem de programação usada para sistemas em baixo nível e embarcados) sendo programado para a determinada função do projeto.

#### 3.3.1 COMPONENTES ELETRÔNICOS E SUAS FUNÇÕES

Os principais componentes eletrônicos que foram utilizados na construção do CONTROLADOR:

**Resistor:** tem a função de oferecer uma oposição à passagem de corrente elétrica, através de seu material. A essa oposição damos o nome de resistência elétrica, que possui como unidade o ohm, simbolizado por Ω. Usamos o resistor para controlar a corrente elétrica sobre os componentes causando uma queda de tensão em alguma parte do circuito elétrico, porém jamais causa queda de corrente elétrica, apesar de limitar a corrente. Isso significa que a corrente elétrica que entra em um terminal do resistor será exatamente a mesma que sai pelo outro terminal. A Figura 9, a seguir, mostra como o resistor é fisicamente e sua simbologia de esquema elétrico.

<p align="center"><img src="imagens/figura-09.jpg" alt="Figura 9 – Resistor e sua simbologia"></p>

<p align="center"><em>Figura 9 – Resistor e sua simbologia</em></p>

**Capacitor Eletrolítico:** é utilizado como um reservatório de cargas nos circuitos, que armazena energia num campo magnético, acumulando um desequilíbrio interno de carga elétrica, evitando que ocorra variações grandes no circuito, em acoplamentos e desacoplamentos de sinais, no bloqueio de corrente contínua CC. A unidade de medida de um capacitor é dado em Faraday, simbolizado por F. O Capacitor Eletrolítico já é diferente do resistor que não possui polaridade, ele tem polaridade, e para diferenciar o terminal negativo para o positivo, o capacitor possui uma faixa de outra cor indicando o terminal negativo e também, o terminal negativo é menor que o positivo, como mostra na Figura 10, que também tem sua simbologia, a seguir.

<p align="center"><img src="imagens/figura-10.jpg" alt="Figura 10 – Capacitor Eletrolítico e sua simbologia"></p>

<p align="center"><em>Figura 10 – Capacitor Eletrolítico e sua simbologia</em></p>

**Diodo Semicondutor 1N4148:** sua função no circuito é transformar a corrente alternada em corrente contínua. No lado negativo de uma corrente alternada o diodo faz a função de uma chave aberta, não passa corrente elétrica no circuito (considerando o “sentido convencional da corrente”, do “positivo” para o “negativo”). Existem vários modelos de diodos semicondutores, em nosso projeto utilizamos o modelo 1N4148. A função do diodo semicondutor no circuito de corrente contínua, é controlar o fluxo da corrente, permitindo que a corrente elétrica circule apenas em um sentido. Por isso, o Diodo Semicondutor também possui polaridade, porém o que diferencia o terminal negativo do positivo é uma faixa preta em seu corpo em uma das pontas, assim visualizamos que o lado da faixa é o negativo chamado de “Catodo” simbolizado por K e o lado positivo é chamado de “Anodo” simbolizado por A, pois seus terminais são do mesmo tamanho. A Figura 11 a seguir, mostra o Diodo e sua simbologia.

<p align="center"><img src="imagens/figura-11.jpg" alt="Figura 11: Diodo Semicondutor e sua simbologia"></p>

<p align="center"><em>Figura 11: Diodo Semicondutor e sua simbologia</em></p>

**Transistor NPN BD135:** o transistor é um dos componentes mais importantes do circuito. O transistor pode amplificar sinais, gerar sinais ou ainda funcionar como chave eletrônica, ligando e desligando o circuito. Em outras palavras, colocando o transistor em um circuito ele vai controlar este circuito a partir de um sinal de comando que será recebido do microcontrolador. Existem dois tipos de transistores, o NPN e o PNP, que são diferenciados pelo modo como sua estrutura de silício é determinada. Em nosso circuito usamos o transistor NPN modelo BD135, o transistor possui três terminais: Base (recebe o sinal no microcontrolador), Coletor (manda energia para o Relé) e o Emissor (ligado ao terra do circuito). A Figura 12, a seguir, mostra a identificação dos terminais e a simbologia do transistor.

<p align="center"><img src="imagens/figura-12.jpg" alt="Figura 12 – Transistor BD135 e sua simbologia"></p>

<p align="center"><em>Figura 12 – Transistor BD135 e sua simbologia</em></p>

**Relé 5V:** é um dispositivo eletromecânico. Em volta de um eletroímã possui uma armadura móvel que tem a função de abrir e fechar um jogo de contatos. Quando é percorrida uma corrente elétrica na bobina, é criado um campo magnético que atua sobre a armadura, atraindo-a. Nesta atração ocorre um movimento que ativa os contatos, os quais podem ser abertos ou fechados, dependendo de sua posição. A sua função é controlar o circuito elétrico de característica completamente diferente, o Relé recebe 5V CC (Corrente Contínua) em sua bobina, controlando perfeitamente o circuito de 127V AC (Corrente Alternada) com sua chave de contatos. A Figura 13, a seguir, mostra sua simbologia e como é feito sua ligação.

<p align="center"><img src="imagens/figura-13.jpg" alt="Figura 13 – Esquema de ligação do Relé e sua simbologia"></p>

<p align="center"><em>Figura 13 – Esquema de ligação do Relé e sua simbologia</em></p>

**PIC Microcontrolador:** é um circuito integrado produzido pela Microchip Technology Inc., que pertence a categoria dos microcontroladores, ou seja, um componente integrado que em um único dispositivo contem todos os circuitos necessários para realizar um completo sistema digital programável. Internamente dispõe de todos os dispositivos típicos de um sistema microprocessado, ou seja, uma CPU (Unidade de Processamento Central) e sua finalidade é interpretar as instruções do programa, uma memória PROM (Memória programável somente para Leitura) na qual irá memorizar de maneira permanente as instruções do programa, uma memória RAM (Memória de Acesso Aleatório) utilizada para memorizar as variáveis utilizadas pelo programa, uma série de Linhas de I/O (entrada e saída) para controlar dispositivos externos ou receber pulsos de sensores, chaves, etc. Existem vários modelos de PICs, e em nosso trabalho utilizamos o modelo 16F628A, que possui dezoito pinos ambos dos mesmos tamanhos. Para identificar o lado correto do componente, possui um chanfre em uma das pontas. A Figura 14, a seguir, apresenta o esquema do PIC utilizado no projeto, com destaque para os endereços dos pinos e sua simbologia.

<p align="center"><img src="imagens/figura-14.jpg" alt="Figura 14 – PIC, simbologia e esquema de pinagem"></p>

<p align="center"><em>Figura 14 – PIC, simbologia e esquema de pinagem</em></p>

**MAX232:** é um circuito eletrônico que converte sinais de uma porta serial para sinais adequados para uso em circuitos microprocessados, por exemplo, o MAX232 amplifica/reduz sinais RX (recebe sinal) e TX (envia sinal). O MAX232 por ser também um componente CI (Circuito Integrado) ele é muito parecido com o PIC, porém, ele é um pouco menor, tem dezesseis pinos e as suas funções são completamente diferentes. Veja a pinagem do MAX232 como mostra a Figura 15 a seguir, onde pode ser verificado os endereços e sua simbologia.

<p align="center"><img src="imagens/figura-15.jpg" alt="Figura 15 - MAX232, simbologia e esquema de pinagem"></p>

<p align="center"><em>Figura 15 - MAX232, simbologia e esquema de pinagem</em></p>

#### 3.3.2 CÓDIGO FONTE E GRAVAÇÃO DO PIC

O Código Fonte é o programa criado com todas as funções e linhas de comando. É aquele que vai identificar quando o usuário clicar no botão da página WEB (que será acessado pelo dispositivo) para ligar o eletroeletrônico. Para a criação do código fonte usamos o programa PIC C COMPILER (programa utilizado para criações de programas e códigos fontes), um programa bem eficiente que ao terminar de escrever as linhas de comando é possível compilar o programa, apenas apertando a tecla F9. Caso haja algo de errado ele não conclui a compilação e mostra uma mensagem indicando em qual linha está o erro e caso não mostrar nenhuma mensagem de erro é porque foi compilado corretamente. A compilação é a transformação das linhas de comando em arquivos, onde um desses arquivos é o main.hex (arquivo em hexadecimal) que será gravado no PIC. Na Figura 16 a seguir, podemos visualizar o Código Fonte. As linhas da cor cinza escritas apartir de duas barras, são apenas comentários para saber o significado de cada linha de comando.

<p align="center"><img src="imagens/figura-16.png" width="520" alt="Figura 16 – Código Fonte do microcontrolador PIC 16F628A"></p>

<p align="center"><em>Figura 16 – Código Fonte do microcontrolador PIC 16F628A</em></p>

Para a gravação do PIC foi utilizado o programa de gravação PICKIT 2, programa desenvolvido também pela Microchip Technology Inc. Este arquivo transmite as informações hexadecimais (arquivo main.hex) geradas pelo compilador PIC C Compiler de forma correta para o gravador, que converte e organiza os sinais gerados pelo computador, para que eles sejam armazenados no microcontrolador (PIC).

#### 3.3.3 MONTAGEM DO CIRCUITO ELÉTRICO

Para montarmos o circuito elétrico do projeto, utilizamos o programa PROTEUS 8, um programa de uso profissional usado para desenvolvimento de circuitos elétricos, pois apresenta uma biblioteca de componentes eletrônicos muito completa facilitando os experimentos e simulações. O PROTEUS 8 tem a opção de gravar o CÓDIGO FONTE (programa) no PIC para que possamos executar o circuito simulando-o como se ele estivesse pronto e ligado na energia, assim caso ocorrer algo de errado, não danificamos nenhum componente do projeto e ele apresentará com uma mensagem onde está o erro. Para a montagem do circuito os componentes aparecem em forma de suas simbologias, a Figura 17, a seguir, mostra o circuito finalizado no PROTEUS 8.

<p align="center"><img src="imagens/figura-17.jpg" width="520" alt="Figura 17 – Circuito Elétrico Simulado no PROTEUS"></p>

<p align="center"><em>Figura 17 – Circuito Elétrico Simulado no PROTEUS</em></p>

Após simularmos o circuito elétrico no PROTEUS 8 e verificarmos que tudo ocorreu bem, fomos para a próxima etapa, montar o layout (esquema). O PROTEUS 8 possui um programa acoplado chamado ARES onde é feito a montagem do layout. A Figura 18, a baixo, podemos visualizar como o layout ficou depois de pronto no ARES.

<p align="center"><img src="imagens/figura-18.jpg" width="520" alt="Figura 18 – Layout do Circuito Elétrico"></p>

<p align="center"><em>Figura 18 – Layout do Circuito Elétrico</em></p>

Após concluirmos a montagem do layout, o ARES possui uma opção para que possamos visualizar o circuito elétrico em 3D (três dimensões), assim veremos como a placa de circuito eletrônico ficará após soldarmos os componentes. A Figura 19 a seguir mostra a visualização em 3D do circuito eletrônico, como ficará depois de pronto para uso.

<p align="center"><img src="imagens/figura-19.jpg" width="520" alt="Figura 19 – Visualização do Circuito Eletrônico em 3D"></p>

<p align="center"><em>Figura 19 – Visualização do Circuito Eletrônico em 3D</em></p>

E finalmente, com o mesmo programa ARES aberto no circuito, como mostrado na figura 10, anteriormente, geramos um arquivo em PDF com o layout do circuito em modo de impressão para a placa eletrônica, como mostra a Figura 20 a seguir.

<p align="center"><img src="imagens/figura-20.jpg" alt="Figura 20 – Layout do circuito impresso"></p>

<p align="center"><em>Figura 20 – Layout do circuito impresso</em></p>

Com o circuito impresso em uma folha de papel coche tamanho A4, fizemos a transferência do circuito, da folha para a placa eletrônica. Em seguida fizemos a corrosão da placa com o Percloreto (ácido), saindo todo o cobre da placa e permanecendo somente o cobre onde o toner estava, assim formando o circuito elétrico na placa como podemos ver na Figura 21 a seguir.

<p align="center"><img src="imagens/figura-21.jpg" alt="Figura 21 – Placa Eletrônica após a corrosão"></p>

<p align="center"><em>Figura 21 – Placa Eletrônica após a corrosão</em></p>

Soldamos os componentes na placa e montamos em uma caixa plástica (caixa de protótipo), como podemos visualizar na Figura 22 a seguir. Na figura podemos destacar a fonte de 5V CC e os conectores indicados: 1. O conector SERIAL que fará a comunicação com o SERVIDOR, 2. A entrada da alimentação de 127V AC e 3. A tomada onde será ligado o ELÉTROELETRÔNICO.

<p align="center"><img src="imagens/figura-22.jpg" width="520" alt="Figura 22 – Montagem da caixa do CONTROLADOR"></p>

<p align="center"><em>Figura 22 – Montagem da caixa do CONTROLADOR</em></p>

Assim concluímos a montagem do CONTROLADOR.

## 4. RESULTADOS OBTIDOS

Os resultados que tivemos foi o que esperávamos, o projeto funcionou perfeitamente e não há falha no sistema. Mas, se o dispositivo móvel perder o acesso da rede local ou internet (3G ou Wifi), perderá o acesso ao servidor e não conseguirá acionar o eletroeletrônico e caso haja um pico de energia na rede elétrica onde o servidor e o controlador estão e desligar um deles, o usuário também ira perder a comunicação com o servidor, pois é necessário utilizar um Nobreak no servidor e no controlador para que um pico de energia não interfira na comunicação.

## CONCLUSÃO

Concluímos que o projeto pode ser melhorado, incluir um botão de cadastro na tela de “login” do usuário ao inserir seus dados como: nome, e-mail, telefone e etc, o sistema pedirá um código para habilitar esse “login” que só o proprietário do sistema terá assim tornando o cadastro mais rápido e não precisa entrar em contato com os administradores para efetuar cadastros. Colocar um interruptor em paralelo com o controlador será muito eficaz para que possa acionar pelo dispositivo móvel e pelo interruptor assim caso tiver algum imprevisto com o projeto o usuário não ficará sem acionar.

## REFERENCIAS BIBLIOGRÁFICAS

- AutomaçãoResidencial: http://www.forumdaconstrucao.com.br/conteudo.php?a=11&Cod=980

- Componentes: http://www.ebah.com.br/content/ABAAAfWL4AI/nocoes-basicas-componentes-eletronicos

- MicrocontroladorPic16F628A: http://www.radioamadores.net/files/microcontroladores_pic.pdf

- MAX232: http://leandron.wordpress.com/tag/max232/
