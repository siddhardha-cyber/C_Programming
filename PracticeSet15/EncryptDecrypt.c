#include<stdio.h>
#include<string.h>
void Encrypt(char filename[50])
{
    FILE *file, *encrypt;
    file = fopen(filename,"r");
    encrypt = fopen("encrypted.txt", "w");
    if(file==NULL || encrypt==NULL)
    {
        printf("Error opening one or more files\n");
        if(file) fclose(file);
        if(encrypt) fclose(encrypt);
        return;
    }
    int ch;
    while((ch=fgetc(file))!=EOF)
    {
        fputc(ch+4, encrypt);
    }
    fclose(file);
    fclose(encrypt);
}
void Decrypt(char filename[50])
{
    FILE *file, *encrypt;
    encrypt = fopen(filename,"r");
    file = fopen("decrypted.txt", "w");
    if(file==NULL || encrypt==NULL)
    {
        printf("Error opening one or more files\n");
        if(file) fclose(file);
        if(encrypt) fclose(encrypt);
        return;
    }
    int ch;
    while((ch=fgetc(encrypt))!=EOF)
    {
        fputc(ch-4, file);
    }
    fclose(file);
    fclose(encrypt);
}
int main()
{
    int n;
    char filename[50];
    printf("Enter 1 to encrypt or 2 to decrypt: ");
    scanf("%d",&n);
    getchar();
    if(n==1)
    {
        printf("Enter filename to encrypt: ");
        fgets(filename, sizeof(filename), stdin);
        filename[strcspn(filename,"\n")] = '\0';
        Encrypt(filename);
    }
    if(n==2)
    {
        printf("Enter filename to decrypt: ");
        fgets(filename, sizeof(filename), stdin);
        filename[strcspn(filename,"\n")] = '\0';
        Decrypt(filename);
    }
    return 0;
}