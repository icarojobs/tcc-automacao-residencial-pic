# Códigos-fonte

Transcrições fiéis dos códigos que aparecem como imagem no TCC:

| Arquivo | Origem | Descrição |
|---|---|---|
| [`main.c`](main.c) | Figura 16 | Firmware do PIC16F628A: lê um caractere da serial (via MAX232) e liga (`a`, 97) ou desliga (`b`, 98) o pino RA0, que comanda o transistor BD135 e o relé de 5 V. |
| [`acionar.php`](acionar.php) | Figura 8 | Servidor WEB: escreve o comando na porta serial COM e registra o acionamento no MySQL. |
