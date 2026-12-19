bool isPrefixString(char* s, char** words, int wordsSize) {
    int  i = 0, j = 0, k = 0;
    while(s[k] && i < wordsSize) {
        if(words[i][j] == '\0') {
            i++;
            j = 0;
        }
        if(i < wordsSize && words[i][j] != s[k]) break;
        k++;
        j++;
    }
    return s[k] == '\0' && i < wordsSize && words[i][j] == '\0';
}