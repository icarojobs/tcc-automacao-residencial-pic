<?php
// Transcrição da Figura 8 do TCC — Código Fonte do Servidor WEB
// (PHP 5 sobre XAMPP 3.2.1; a extensão mysql_* era a padrão na época).
require_once "conexao.php";
require_once "config.php";
	//echo 'on';

		//COMANDOS: O $_POST deve ser 97 (para acender a luz) ou 98 (para apagar a luz)
		$fp =fopen($serial, "w");
		$cmd = (int)'97';

		fwrite($fp, chr($cmd));
		sleep(0.3);
		fclose($fp);

		//Insere comando no banco de dados
		$sql = "INSERT INTO comandos (dispositivo, status) VALUES ('luz', 1)";
		$query = mysql_query($sql) or die("Erro ao gravar comando no banco de dados");
?>
