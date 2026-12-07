
#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c;
    float discriminant, realPart, imagPart, root1, root2;

    printf("Enter coefficients a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);

    discriminant = (b * b) - (4 * a * c);
	int scase1;
	scase1=discriminant > 0;
	int scase2;
	scase2 = (discriminant==0);

    switch (scase1) {
        case 1:
            root1 = (-b + sqrt(discriminant)) / (2 * a);
            root2 = (-b - sqrt(discriminant)) / (2 * a);
            printf("root1 = %.2f and root2 = %.2f\n", root1, root2);
            break;

        case 0:
			
            switch (scase2) {
                case 1:
                    root1 = root2 = -b / (2 * a);
                    printf("root1 = root2 = %.2f\n", root1);
                    break;

                case 0:
                    realPart = -b / (2 * a);
                    imagPart = sqrt(-discriminant) / (2 * a);
                    printf("root1 = %.2f+%.2fi and root2 = %.2f-%.2fi\n", realPart, imagPart, realPart, imagPart);
                    break;
            }
            break;
    }

    return 0;
}