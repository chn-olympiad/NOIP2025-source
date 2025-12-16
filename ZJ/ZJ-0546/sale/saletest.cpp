#include<iostream>
#include<time.h>
using namespace std;
char s[9999999];
int sys(string s){printf("%s\n",s.c_str());return system(s.c_str());}

int main(){
	printf("id: ");
	scanf("%s",s);
	FILE* inx=fopen(((string)"sale"+s+".in").c_str(),"r");
	FILE* ansx=fopen(((string)"sale"+s+".ans").c_str(),"r");
	int C,T;fscanf(inx,"%d %d\n",&C,&T);
	printf("c=%d T=%d\n",C,T);
	while(T--){
		FILE* inf=fopen("sale.in","w");
		fprintf(inf,"%d %d\n",C,1);
		for(int i=1;i<=2;i++){
			fscanf(inx,"%[^\n]\n",s);
			fprintf(inf,"%s\n",s);
			printf("%s\n",s);
		}
		fclose(inf);
		double t=clock();
		sys("sale.exe");
		t=clock()-t;
		FILE* outf=fopen("sale.out","r");
		int out,ans;fscanf(outf,"%d",&out);
		fclose(outf);
		fscanf(ansx,"%d",&ans);
		printf("out=%d,ans=%d,%s,%.3lfms\n",out,ans,out!=ans?"WA":"AC",t);
		if(out!=ans)sys("pause");
	}
	fclose(ansx);
	fclose(stdin);
	return 0;
}

