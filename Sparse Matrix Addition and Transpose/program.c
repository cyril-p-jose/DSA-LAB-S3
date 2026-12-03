include <stdio.h>
#define MAX 100

int main()
{
    // Declare two matrices
    int A[20][20], B[20][20];

    // Declare tuple arrays
    // Each tuple has 3 columns: row, column and value
    int tupleA[MAX][3], tupleB[MAX][3], tupleC[MAX][3],tupleT[MAX][3];

    int r, c;

    // ------------------------------------------
    // SECTION 1: GET MATRIX SIZE FROM USER
    // ------------------------------------------

    printf("Enter number of rows and columns: ");
    scanf("%d%d", &r, &c);

    // ------------------------------------------
    // SECTION 2: INPUT MATRIX A
    // ------------------------------------------

    printf("\nEnter elements of matrix A:\n");

    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            scanf("%d", &A[i][j]);
        }
    }

    // ------------------------------------------
    // SECTION 3: INPUT MATRIX B
    // ------------------------------------------

    printf("\nEnter elements of matrix B:\n");

    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            scanf("%d", &B[i][j]);
        }
    }

    // ------------------------------------------
    // SECTION 4: CONVERT MATRIX A INTO TUPLE
    // ------------------------------------------

    int k = 1;

    // First row stores matrix information
    tupleA[0][0] = r;
    tupleA[0][1] = c;
    tupleA[0][2] = 0;

    // Visit every element of matrix A
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            // Store only non-zero elements
            if(A[i][j] != 0)
            {
                tupleA[k][0] = i;       // Row index
                tupleA[k][1] = j;       // Column index
                tupleA[k][2] = A[i][j]; // Element value

                k++;
            }
        }
    }

    // Store total number of non-zero elements
    tupleA[0][2] = k - 1;

    // ------------------------------------------
    // SECTION 5: CONVERT MATRIX B INTO TUPLE
    // ------------------------------------------

    k = 1;

    tupleB[0][0] = r;
    tupleB[0][1] = c;
    tupleB[0][2] = 0;

    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            if(B[i][j] != 0)
            {
                tupleB[k][0] = i;
                tupleB[k][1] = j;
                tupleB[k][2] = B[i][j];

                k++;
            }
        }
    }

    tupleB[0][2] = k - 1;

    // ------------------------------------------
    // SECTION 6: DISPLAY TUPLE A
    // ------------------------------------------

    printf("\nTuple A:\n");
    printf("Row\tColumn\tValue\n");

    for(int i = 0; i <= tupleA[0][2]; i++)
    {
        printf("%d\t%d\t%d\n",
        tupleA[i][0],
        tupleA[i][1],
        tupleA[i][2]);
    }

    // ------------------------------------------
    // SECTION 7: DISPLAY TUPLE B
    // ------------------------------------------

    printf("\nTuple B:\n");
    printf("Row\tColumn\tValue\n");

    for(int i = 0; i <= tupleB[0][2]; i++)
    {
        printf("%d\t%d\t%d\n",
        tupleB[i][0],
        tupleB[i][1],
        tupleB[i][2]);
    }



    // ------------------------------------
    // SECTION 9 :ADDITION OF TWO TUPLES
    // ------------------------------------

    int i=1;
    int j=1;
    k=1;

    // Store dimensions of resultant matrix
    tupleC[0][0]=r;
    tupleC[0][1]=c;

    // Compare elements of tuple A and tuple B
    while(i<=tupleA[0][2] && j<=tupleB[0][2])
    {
        // Case 1: Both elements have same position
        if(tupleA[i][0]==tupleB[j][0] &&
           tupleA[i][1]==tupleB[j][1])
        {
            int sum=tupleA[i][2]+tupleB[j][2];

            // Store only if sum is non-zero
            if(sum!=0)
            {
                tupleC[k][0]=tupleA[i][0];
                tupleC[k][1]=tupleA[i][1];
                tupleC[k][2]=sum;
                k++;
            }

            i++;
            j++;
        }

        // Case 2: Position of A is smaller
        else if(tupleA[i][0]<tupleB[j][0] ||
               (tupleA[i][0]==tupleB[j][0] &&
                tupleA[i][1]<tupleB[j][1]))
        {
            tupleC[k][0]=tupleA[i][0];
            tupleC[k][1]=tupleA[i][1];
            tupleC[k][2]=tupleA[i][2];

            i++;
            k++;
        }

        // Case 3: Position of B is smaller
        else
        {
            tupleC[k][0]=tupleB[j][0];
            tupleC[k][1]=tupleB[j][1];
            tupleC[k][2]=tupleB[j][2];

            j++;
            k++;
        }
    }

    // Copy remaining elements of A
    while(i<=tupleA[0][2])
    {
        tupleC[k][0]=tupleA[i][0];
        tupleC[k][1]=tupleA[i][1];
        tupleC[k][2]=tupleA[i][2];

        i++;
        k++;
    }

    // Copy remaining elements of B
    while(j<=tupleB[0][2])
    {
        tupleC[k][0]=tupleB[j][0];
        tupleC[k][1]=tupleB[j][1];
        tupleC[k][2]=tupleB[j][2];

        j++;
        k++;
    }

    // Store total number of non-zero elements
    tupleC[0][2]=k-1;


    // ------------------------------------
    // DISPLAY RESULTANT TUPLE C
    // ------------------------------------

    printf("\nResultant Sparse Matrix (Tuple C)\n");
    printf("Row\tCol\tValue\n");

    for(i=0;i<=tupleC[0][2];i++)
    {
        printf("%d\t%d\t%d\n",
        tupleC[i][0],
        tupleC[i][1],
        tupleC[i][2]);
    }


    // ------------------------------------
    // SECTION 10: TRANSPOSE OF RESULTANT TUPLE
    // ------------------------------------

    // Interchange rows and columns
    tupleT[0][0]=tupleC[0][1];
    tupleT[0][1]=tupleC[0][0];

    // Number of non-zero elements remains same
    tupleT[0][2]=tupleC[0][2];

    k=1;

    // Traverse each column of original tuple
    for(int col=0;col<c;col++)
    {
        // Check all non-zero elements
        for(i=1;i<=tupleC[0][2];i++)
        {
            // Check whether current element belongs to this column
            if(tupleC[i][1]==col)
            {
                // Interchange row and column
                tupleT[k][0]=tupleC[i][1];
                tupleT[k][1]=tupleC[i][0];

                // Copy the value
                tupleT[k][2]=tupleC[i][2];

                k++;
            }
        }
    }


    // ------------------------------------
    // DISPLAY TRANSPOSE TUPLE T
    // ------------------------------------

    printf("\nTranspose of Resultant Tuple (Tuple T)\n");
    printf("Row\tCol\tValue\n");

    for(i=0;i<=tupleT[0][2];i++)
    {
        printf("%d\t%d\t%d\n",
        tupleT[i][0],
        tupleT[i][1],
        tupleT[i][2]);
    }

    return 0;
}
