#include <stdio.h>
#include <stdint.h>
#include <time.h>

int main()
{
    struct tm tmQuaseAcabando;
    time_t timeQuaseAcabando;
    struct tm tmLimite32;
    time_t timeLimite32;

    sscanf("2038-01-19 00:14:07", "%d-%d-%d %d:%d:%d",&tmQuaseAcabando.tm_year
                        ,&tmQuaseAcabando.tm_mon, &tmQuaseAcabando.tm_mday,
                         &tmQuaseAcabando.tm_hour, &tmQuaseAcabando.tm_min, 
                         &tmQuaseAcabando.tm_sec);
     tmQuaseAcabando.tm_isdst = 1;
     tmQuaseAcabando.tm_year -= 1900;
     tmQuaseAcabando.tm_mon--;
     sscanf("2038-01-19 00:14:08", "%d-%d-%d %d:%d:%d",&tmLimite32.tm_year
                        ,&tmLimite32.tm_mon, &tmLimite32.tm_mday,
                         &tmLimite32.tm_hour, &tmLimite32.tm_min, 
                         &tmLimite32.tm_sec);
     tmLimite32.tm_isdst = 1;
     tmLimite32.tm_year -= 1900;
     tmLimite32.tm_mon--;

     timeQuaseAcabando = mktime(&tmQuaseAcabando);
     timeLimite32 = mktime(&tmLimite32);
    
     printf("----------------UM SEGUNDO ANTES DO LIMITE----------------\n");
     printf("2038-01-19 00:14:07\n");
     printf("Segundos Passados: %d\n",timeQuaseAcabando);
     printf("\n");
     printf("----------------LIMITE----------------\n");
     printf("2038-01-19 00:14:08\n");
     printf("Segundos Passados: %d\n",timeLimite32);
     printf(ctime(&timeLimite32));
     printf("\n");

     printf("-2147483648 CORRESPONDE A Sexta-feira 13/12/1901 17:39:24 UTC (Brasilia 14:39:24)");
}