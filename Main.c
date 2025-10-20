#include <stdio.h>
int main()
{
  int score = 0;
  char answer;
  printf("WELCOME TO THE QUIZ\n");
  printf("Rules:\n");
  printf("1. Type the option letter A/B/C/D.\n");
  printf("2. Each correct answer = +1 point.\n");
  printf("3. No negative marking.\n");
  printf("==================================================================================================\n\n");
  //Question 1
  printf("Q1. What is the capital of India?\n");
  printf("A. Mumbai\nB. Delhi\nC. Kolkata\nD. Chennai\n");
  printf("Your answer: ");
  scanf(" %c", &answer);
  if(answer == 'B' || answer == 'b')
  {
    printf("Correct!!\n\n");
    score ++;
  }
  else
  {
    printf("Wrong! The correct answer is Delhi.\n\n");
  }

  //Question 2
  printf("Q2. Who is known as the Father of C language?\n");
  printf("A. Bjarne Stroustrup\nB. James Gosling\nC. Dennis Ritchie\nD. Guido van Rossum\n");
  printf("Your answer: ");
  scanf(" %c", &answer);
  if(answer == 'C' || answer == 'c')
  {
    printf("Correct!!\n\n");
    score ++;
  }
  else
  {
    printf("Wrong! The correct answer is Dennis Ritchie.\n\n");
  }

  //Question 3
  printf("Q3. Which is the smallest prime number?\n");
  printf("A. 0\nB. 1\nC. 2\nD. 3\n");
  printf("Your answer: ");
  scanf(" %c", &answer);
  if(answer == 'C' || answer == 'c')
  {
    printf("Correct!!\n\n");
    score ++;
  }
  else
  {
    printf("Wrong! The correct answer is 2.\n\n");
  }

  //Question 4
   printf("Q4. Which country is the first to grant women the right to vote?\n");
  printf("A. USA\nB. New Zealand\nC. Switzerland\nD. Finland\n");
  printf("Your answer: ");
  scanf(" %c", &answer);
  if(answer == 'B' || answer == 'b')
  {
    printf("Correct!!\n\n");
    score ++;
  }
  else
  {
    printf("Wrong! The correct answer is New Zealand.\n\n");
  }

  //Question 5
   printf("Q5. What is the only metal that is liquid at room temperature?\n");
  printf("A. Mercury\nB. Galium\nC. Sodium\nD. Cesium\n");
  printf("Your answer: ");
  scanf(" %c", &answer);
  if(answer == 'A' || answer == 'a')
  {
    printf("Correct!!\n\n");
    score ++;
  }
  else
  {
    printf("Wrong! The correct answer is Mercury.\n\n");
  }



  //Final Score
  printf("==================================================================================================\n");
  printf("QUIZ FINISHED!\n\n");
  printf("Your Score: %d\n", score);
  return 0;
}