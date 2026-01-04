#include <stdio.h>
#include <stdlib.h>

// Structure for each term in the equation
struct Node {
    int coeff;
    int exp;
    struct Node* next;
};

// Create a new node
struct Node* createNode(int coeff, int exp) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->coeff = coeff;
    newNode->exp = exp;
    newNode->next = NULL;
    return newNode;
}

// Append a node to the list (in decreasing order of exponent)
void appendTerm(struct Node** head_ref, int coeff, int exp) {
    struct Node* newNode = createNode(coeff, exp);
    if (*head_ref == NULL || (*head_ref)->exp < exp) {
        newNode->next = *head_ref;
        *head_ref = newNode;
    } else {
        struct Node* temp = *head_ref;
        while (temp->next != NULL && temp->next->exp > exp)
            temp = temp->next;

        if (temp->exp == exp) {
            temp->coeff += coeff;  // Combine like terms
        } else {
            newNode->next = temp->next;
            temp->next = newNode;
        }
    }
}

// Add two equations (polynomials)
struct Node* addEquations(struct Node* eq1, struct Node* eq2) {
    struct Node* result = NULL;

    while (eq1 && eq2) {
        if (eq1->exp > eq2->exp) {
            appendTerm(&result, eq1->coeff, eq1->exp);
            eq1 = eq1->next;
        } else if (eq1->exp < eq2->exp) {
            appendTerm(&result, eq2->coeff, eq2->exp);
            eq2 = eq2->next;
        } else {
            appendTerm(&result, eq1->coeff + eq2->coeff, eq1->exp);
            eq1 = eq1->next;
            eq2 = eq2->next;
        }
    }

    // Append remaining terms
    while (eq1) {
        appendTerm(&result, eq1->coeff, eq1->exp);
        eq1 = eq1->next;
    }
    while (eq2) {
        appendTerm(&result, eq2->coeff, eq2->exp);
        eq2 = eq2->next;
    }

    return result;
}

// Print the equation
void printEquation(struct Node* head) {
    while (head != NULL) {
        printf("%dx^%d", head->coeff, head->exp);
        if (head->next != NULL && head->next->coeff >= 0)
            printf(" + ");
        head = head->next;
    }
    printf("\n");
}

// Main function
int main() {
    struct Node* eq1 = NULL;
    struct Node* eq2 = NULL;
    struct Node* result = NULL;

    // Equation 1: 3x² + 2x + 1
    appendTerm(&eq1, 3, 2);
    appendTerm(&eq1, 2, 1);
    appendTerm(&eq1, 1, 0);

    // Equation 2: 5x² + 4x + 6
    appendTerm(&eq2, 5, 2);
    appendTerm(&eq2, 4, 1);
    appendTerm(&eq2, 6, 0);

    printf("Equation 1: ");
    printEquation(eq1);

    printf("Equation 2: ");
    printEquation(eq2);

    result = addEquations(eq1, eq2);
    printf("Sum: ");
    printEquation(result);

    return 0;
}
