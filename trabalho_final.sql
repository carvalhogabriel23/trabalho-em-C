CREATE TABLE parquedediversoes (
id_parque INTEGER PRIMARY KEY AUTOINCREMENT ,
nome_parque TEXT NOT NULL,
preco_ingresso REAL NOT NULL,
numero_visitantesdia INTEGER NOT NULL,
numero_funcionarios INTEGER NOT NULL,
numero_atracoes INTEGER NOT NULL
);

CREATE TABLE cadastrovisitante (
id_visitante INTEGER PRIMARY KEY AUTOINCREMENT,
nome_visitante TEXT NOT NULL,
email TEXT NOT NULL,
telefone INTEGER NOT NULL,
cpf VARCHAR(14) NOT NULL,
data_nascimento date NOT NULL
);

CREATE TABLE funcionarios (
id_funcionario INTEGER PRIMARY KEY AUTOINCREMENT,
nome_funcionario TEXT NOT NULL UNIQUE,
cargo TEXT NOT NULL,
turno TEXT NOT NULL,
salario REAL NOT NULL,
cpf VARCHAR(14) NOT NULL
);

CREATE TABLE manutencao(
id_brinquedo INTEGER PRIMARY KEY AUTOINCREMENT,
nome_brinquedo TEXT NOT NULL,
data_manutencao date NOT NULL,
nome_funcionario TEXT NOT NULL,
FOREIGN KEY (nome_funcionario) REFERENCES funcionarios(nome_funcionario)
);

INSERT INTO parquedediversoes (nome_parque, preco_ingresso, numero_visitantesdia, numero_funcionarios, numero_atracoes)
VALUES('Parque do DS', 30.00, 5, 5, 4);

INSERT INTO cadastrovisitante (nome_visitante, email, telefone, cpf, data_nascimento)
VALUES ('antônio', 'rosimerefrotte3@gmail.com', 9723106452, "886.838.900-23", '1997 - 02 - 23'),
('Regina', 'argina_marotti0@gmail.com', 6924523274, "862.544.800-34", '1989 - 08 - 05'),
('Flávio', 'flavio_correia19@gmail.com', 9927131450, "689.475.100-50", '2000 - 06 - 09'),
('Nicole', 'nicolesamorim6@gmail.com', 3327754472, "146.437.410-40", '2004 - 09 - 12'),
('Cristino', 'cristinoant65@gmail.com', 4337937875, "877.607.330-03", '1999 - 11 - 29');

INSERT INTO funcionarios (nome_funcionario, cargo, turno, salario, cpf)
VALUES ('Marcos', 'Operador de brinquedos/manutenção', 'noturno', 2000, "940.952.190-41"),
('Valentina', 'Operador de brinquedos/manutenção', 'noturno', 2000, "761.132.740-20"),
('Rosângela', 'Bilheteiro', 'noturno', 1000, "022.602.640-00"),
('Gilberto', 'Bilheteiro', 'noturno', 1000, "972.390.280-03"),
('Daiane', 'Limpeza, segurança e montagem', 'noturno', 3000, "397.965.370-60");

INSERT INTO manutencao (nome_brinquedo, data_manutencao, nome_funcionario)
VALUES ('carrinho bate-bate', '2026 - 09 - 20', 'Marcos');

SELECT * FROM parquedediversoes;
SELECT * FROM cadastrovisitante;
SELECT * FROM funcionarios;
SELECT * FROM manutencao;

UPDATE parquedediversoes
SET preco_ingresso = 40.50
WHERE id_parque = 1;

DELETE FROM funcionarios
WHERE id_funcionario = 4;

SELECT * FROM funcionarios WHERE cargo = 'Operador de brinquedos/manutenção';
