#include <stdio.h>
#include <stdlib.h>

void findSecondLargest(int arr[], int n)
{
	// Your code here
	if (n == 1)
	{
		printf("Invalid Input\n");
	}
	else
	{

		int temp;
		int f = 1;

		// sorting the array

		for (int i = 0; i < n; i++)
		{
			for (int j = i + 1; j < n; j++)
			{
				if (arr[i] > arr[j])
				{
					temp = arr[i];
					arr[i] = arr[j];
					arr[j] = temp;
				}
			}
			
		}

		//if all the elements are same
		
		int count = 1;
		for (int i = 0; i < n - 1; i++)
		{
			if (arr[i] == arr[i + 1])
			{
				count++;
			}
		}
		// printf("%d\n",count);

		if (count == n)
		{
			f = 0;
		}




		if (f == 0)
		{
			printf("Second largest element not found\n");
		}
		else if (f == 1)
		{
			printf("%d\n", arr[n - 1-count]);
		}
	}
}

int main()
{
	int T, t, n, i, second;
	int *arr;
	FILE *fin, *fout;
	// Redirect input and output streams
	fin = freopen("input.txt", "r", stdin);
	fout = freopen("output.txt", "w", stdout);

	// Input the number of test cases
	scanf("%d", &T);

	for (t = 0; t < T; t++)
	{
		// Input the size of  the array
		scanf("%d", &n);
		// Dynamically allocate the size of the array
		arr = (int *)malloc(n * sizeof(int));
		// Input the elements of the array
		for (i = 0; i < n; i++)
		{
			scanf("%d", &arr[i]);
		}
		// Find and print the second largest element
		findSecondLargest(arr, n);
		free(arr);
	}
	// Close the file streams
	fclose(fin);
	fclose(fout);
	return 0;
}
