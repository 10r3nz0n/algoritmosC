1. Contexto

Sistema de cadatro de Alunos com especificação #alunos_t, 
contemplando repositório em memória, controlado por menu de opções
principal "Alunos", derivado em opções de CRUD.

2. Ambiente
Ambiente terminal/console, desenvolvido em linguagem C compilador versão -std=c2x.

3. Regras de negócio

- Entidade Aluno possui matrícula como identificador único. Não pode haver dois alunos ou mais com o mesmo identificador único;
- Entidade Aluno não pode ter nome nulo ou vazio;
- Entidade Aluno tem idade válida em 0 até 128 anos;
- Entidades Aluno não são excluídas e sim marcadas como ativo = 'N';


4. Restrições

- Entidade Aluno representa alunos de uma disciplina com no máximo 50 alunos;


5. Validação : Pronto?