#include <cs50.h>
#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

typedef struct
{
    string name;
    int votes;
    bool eliminated;
} candidate;

int const MAX_VOTERS = 100;
int const MAX_CANDIDATES = 9;
candidate candidates[9];
int candidate_count;
int voter_count;
int preferences[MAX_VOTERS][MAX_CANDIDATES];
int vote(int v);

//To take input
int main(int argc, string argv[])
{
    if (argc < 2)
    {
        printf("Usage: ./runoff [Candidate ...]\n");
        return 1;
    }
    candidate_count = argc - 1;
    if (candidate_count > MAX_CANDIDATES)
    {
        printf("Maximum number of candidates is %i\n", MAX_CANDIDATES);
        return 1;
    }
    for (int i=0; i<candidate_count; i++)
    {
        candidate[i].name = argv[i + 1];
        candidate[i].votes = 0;
        candidates[i].eliminated = false;
    }
    int voter_count = get_int("Number of voters: ");
    if(MAX_VOTERS<voter_count)
    {
        printf("Maximum number of voters is %i\n", MAX_VOTERS);
        return 2;
    }
    for (int k = 0; k<voter_count; k++)
    {
        string
        vote(voter_count);
    }

}

int vote(int v)
{
    int i = 0;
    for (i; i<voter_count; i++)
    {
        for (int j = 0; j<candidate_count; j++)
        {
            preferences[i]
        }
    }
}
