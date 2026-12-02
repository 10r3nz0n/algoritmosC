#ifndef SPEC_H
#define SPEC_H

/*
 * ESPECIFICACAO - Cadastro de alunos de uma disciplina
 * Versao: 1.1 | Linguagem: C23
 *
 * CONTEXTO E OBJETIVO
 * Um professor administra os alunos matriculados em uma
 * disciplina. O sistema registra, consulta, altera e
 * inativa alunos; os dados persistem entre execucoes.
 * Nao ha cadastro de professores ou de outras disciplinas.
 *
 * MODELO DE DADOS
 * aluno_t: int matricula; float media; situacao_t ativo;
 * char nome[TAM_NOME]. Nome de ate 49 bytes; media 0 a 10.
 * situacao_t: enum unsigned char (C23), INATIVO = 'N' e ATIVO = 'S'.
 * repositorio_t: vetor de 5 alunos, quantidade ocupada
 * e pontoInsercao (proximo indice livre ou -1).
 * Tipos com sufixo _t; agrupar campos por alinhamento.
 *
 * REQUISITOS FUNCIONAIS
 * RF01 - Listar alunos ativos (matricula e nome).
 * RF02 - Listar alunos ativos (todos os campos).
 * RF03 - Buscar aluno ativo pela matricula.
 * RF04 - Inativar aluno mediante confirmacao.
 * RF05 - Incluir aluno em posicao livre ou reutilizar
 *        o inativo mais antigo mediante confirmacao.
 * RF06 - Alterar matricula, nome ou media de aluno ativo.
 * RF07 - Carregar e salvar os registros em arquivo binario.
 *
 * REGRAS DE NEGOCIO
 * RN01 - Matricula unica entre os registros mantidos,
 *        inclusive inativos. Nome nao pode ser em branco.
 * RN02 - Media entre 0 e 10, inclusive; novo aluno ativo.
 * RN03 - Inativar preserva o registro e o move para o fim.
 *        A quantidade de posicoes ocupadas nao diminui.
 * RN04 - Priorizar posicoes ainda livres; com vetor cheio,
 *        buscar o primeiro inativo (ordem de inativacao).
 * RN05 - Se nao houver vaga nem inativo, negar inclusao.
 *        Recusar substituicao preserva todos os dados.
 * RN06 - Alterar somente o campo escolhido; validar antes
 *        de confirmar. A matricula continua unica.
 * RN07 - Confirmar mudancas apenas apos salvar com sucesso.
 *
 * LIMITACOES E REQUISITOS NAO FUNCIONAIS
 * Interface textual; vetor fixo; um usuario por vez.
 * Limpar a tela antes dos menus e das operacoes.
 * Aguardar ENTER apos cada operacao, antes de voltar
 * ao menu de alunos. Sair e Voltar nao exigem pausa.
 * Arquivo local da mesma plataforma e versao do programa.
 * Sem banco de dados, listas encadeadas ou dados reais.
 * Sem historico permanente de registros sobrescritos.
 *
 * ACEITACAO E ESTRATEGIA
 * Listar antes de incluir; testar regras em memoria.
 * Testar vetor vazio, cheio, inativacao, recusa e FIFO.
 * Testar matricula repetida, media invalida e alteracao.
 * Reiniciar e verificar os dados; rejeitar arquivo invalido.
 * Projetar menus top-down; implementar regras bottom-up.
 * Menus apenas apresentam; lerOpcao retorna short int.
 * Controllers do menu principal e de alunos coordenam
 * a navegacao; main controla o ciclo da aplicacao.
 * Cada modulo possui sua interface .h e implementacao .c.
 * Arquivo alunos_v2.dat: novo layout, sem migracao.
 */

#endif
