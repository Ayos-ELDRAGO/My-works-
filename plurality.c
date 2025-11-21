#include <cs50.h>
#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

typedef struct
{
    string name;
    int votes;
} candidate;

int const MAX = 9;
candidate candidates[9];
int candidate_count;
bool vote(string name);
void print_winner(void);
int equal(int l);

//To take input
int main(int argc, string argv[])
{
    if (argc < 2)
    {
        printf("Usage: ./plurality [Candidate ...]\n");
        return 2;
    }
    candidate_count = argc - 1;
    if (candidate_count > MAX)
    {
        printf("Maximum number of candidates is %i\n", MAX);
        return 2;
    }
    for (int i = 0; i < candidate_count; i++)
    {
        candidates[i].name = argv[i + 1];
        candidates[i].votes = 0;
    }
    int voter_count = get_int("How many voters: ");
    for (int k = 0; k < voter_count; k++)
    {
        string v = get_string("Vote: ");
        vote(v);
    }
    print_winner();
}

//To assign votes to each candidate and check they match or not
bool vote(string name)
{
    for (int i = 0; i < candidate_count; i++)
    {
        if (strcmp(name, candidates[i].name) == 0)
        {
            candidates[i].votes++;
            return true;
        }
    }
    printf("Invalid vote\n");
    return false;
}

//To check who got the maximum votes
void print_winner(void)
{
    int l;
    for (l = 0; l < 1; l++)
    {
        for (int j = 1; j < candidate_count + 1; j++)
        {
            if (candidates[l].votes < candidates[j].votes)
            {
                l = j;
            }
        }
        equal(l);
        printf("%s\n", candidates[l].name);
        return;
    }
}

//To check if anyone got equal votes
int equal(int l)
{
    for (int i = 0; i < candidate_count; i++)
    {
        if (candidates[i].votes == candidates[l].votes &&
            strcmp(candidates[i].name, candidates[l].name) != 0)
        {
            printf("%s\n", candidates[i].name);
        }
    }
    return 0;
}
