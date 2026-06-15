#include<stdio.h>
#include<stdlib.h>
int is_sep(char c)
{
    if(c == ' ' || c == '\t' || c == '\n')
        return 1;
    
    return 0;
}
int count_words(char *str)
{
    int count = 0;
    int i = 0;
    while(str[i])
    {
        
        if(!is_sep(str[i]))
        {
            count++;
            while(str[i] && !is_sep(str[i]))
            {
                i++;
            }
        }
        else
            i++;
    }
    return count;
}
int word_len(char *str)
{
    int i = 0;
    while(str[i] && !is_sep(str[i]))
    {
        i++;
    }
    return i;
}
char **ft_split(char *str)
{
    int count_word = count_words(str);
    char **res = malloc(sizeof(char *) * (count_word + 1));
    if(!res)
    {
        return NULL;
    }
    int i = 0;
    int j = 0;
    while(str[i])
    {
        while(str[i] && is_sep(str[i]))
            i++;
        if(str[i])
        {
            int len = word_len(str);
            res[j] = malloc(sizeof(char) * len + 1);
            if(!res[j])
            {
                return NULL;
            }
            int k = 0;
            while(str[i] && is_sep(str[i]) == 0)
            {
                res[j][k] = str[i];
                i++;
                k++;
            }
            res[j][k] = '\0';
            j++;
        }
    }
    res[j] = NULL;
    return res;
}
int main()
{
    char *str = "im very happy today";
    char **res = ft_split(str);
    int i = 0;
    while(res[i])
    {
        printf("%s" , res[i]);
        i++;
    }
    free(res);
    
}