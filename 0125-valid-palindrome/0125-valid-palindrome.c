bool isPalindrome(char* s) {

    char k[strlen(s) + 1];
    int j=0;

    for(int i = 0; i<strlen(s); i++)
    {    
        if ('A' <= s[i] && s[i] <= 'Z')
            {
                s[i] += 32;
                k[j++]= s[i];
            }
        else if ('a' <= s[i] && s[i] <= 'z')
        {
            k[j++]=s[i];
        }
        else if(s[i]>='0'&& s[i]<='9'){
            k[j++]=s[i];
            }
    }
    k[j--]='\0';
    int i =0;


    while (i<j)
    {
        if (k[i++]!=k[j--])
            return false;
    }

    return true;
}