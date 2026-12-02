#include <stdio.h>
int main()
{
	float n1, n2, n3, n4;

	printf("Insira o primeiro valor: \n");
	scanf("%f", &n1);
	printf("Insira o segundo valor: \n");
	scanf("%f", &n2);
	printf("Insira o terceiro valor: \n");
	scanf("%f", &n3);
	printf("Insira o quarto valor: \n");
	scanf("%f", &n4);

	if(n1 > n2 && n1 > n3 && n1 > n4) {
		printf("O %.2f C) o maior valor e foi o primeiro valor informado!", n1);
	}
	else {
		if(n2 > n1 && n2 > n3 && n2 > n4) {
			printf("O %.2f C) o maior valor e foi o segundo valor informado!", n2);
		}
		else {
			if(n3 > n1 && n3 > n2 && n3 > n4) {
				printf("O %.2f C) o maior valor e foi o terceiro valor informado!", n3);
			}
			else {
				if(n4 > n1 && n4 > n2 && n4 > n3) {
					printf("O %.2f C) o maior valor e foi o quarto valor informado!", n4);
				}
				else {
					if(n1 > n3 && n1 > n4 && n1 == n2) {
						printf("O %.2f C) o maior valor e foi apresentado na primeira e na segunda entrada!", n1);
					}
					else {
						if(n1 > n2 && n1 > n4 && n1 == n3) {
							printf("O %.2f C) o maior valor e foi apresentado na primeira e na terceira entrada!", n1);
						}
						else {
							if(n1 > n2 && n1 > n3 && n1 == n4) {
								printf("O %.2f C) o maior valor e foi apresentado na primeira e na quarta entrada!", n1);
							}
							else {
								if(n2 > n1 && n2 > n4 && n2 == n3) {
									printf("O %.2f C) o maior valor e foi apresentado na segunda e na terceira entrada!", n2);
								}
								else {
									if(n2 > n1 && n2 > n3 && n2 == n4) {
										printf("O %.2f C) o maior valor e foi apresentado na segunda e na quarta entrada!", n2);
									}
									else {
										if(n3 > n1 && n3 > n2 && n3 == n4) {
											printf("O %.2f C) o maior valor e foi apresentado na terceira e na quarta entrada!", n3);
										}
										else {
											if(n1 > n4 && n1 == n2 && n1 == n3) {
												printf("O %.2f C) o maior valor e foi apresentado na primeira, segunda e terceira entrada!", n1);
											}
											else {
												if(n1 > n3 && n1 == n2 && n1 == n4) {
													printf("O %.2f C) o maior valor e foi apresentado na primeira, segunda e quarta entrada!", n1);
												}
												else {
													if(n1 > n2 && n1 == n3 && n1 == n4) {
														printf("O %.2f C) o maior valor e foi apresentado na primeira, terceira e quarta entrada!", n1);
													}
													else {
														if(n2 > n1 && n2 == n3 && n2 == n4) {
															printf("O %.2f C) o maior valor e foi apresentado na segunda, terceira e quarta entrada!", n2);
														}
														else {
															if(n1 == n2 && n1 == n3 && n1 == n4) {
																printf("O valor %.2f foi o mesmo apresentado em todas as entradas!", n1);
															}
														}
													}
												}
											}
										}
									}
								}
							}
						}
					}
				}

			}
		}
	}
}
