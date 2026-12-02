void passaumaconstante(const int);

int main(void) {
    int x = 5;
    passaumaconstante (x);
    return 0;
}

void passaumaconstante(const int valor) {
    // valor++; // erro: tentativa de alterar parâmetro const
    (void)valor;
}
