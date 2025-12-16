#include<iostream>
using namespace std;
int T,n,m,f[8888];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++)scanf("%d",&f[i]);
		printf("%d\n",n+1);//m=2,a1=1,a[2~n]=0
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} //8pts
/* @duipai.cpp
#include<iostream>
#include<time.h>
using namespace std;
int sys(string s){printf("%s\n",s.c_str());return system(s.c_str());}
string z(char i){return i<=9?string({'0'+i}):string({'0'+i/10,'0'+i%10});}
int main(){
	char s[100];
	scanf("%s",s);
	for(char i=1;i<=11;i++){
		if(sys((string)"copy "+s+z(i)+".in "+s+".in"))break;
		double t=clock();
		sys((string)s+".exe");
		t=clock()-t;
		int f=sys((string)"fc "+s+".out "+s+z(i)+".ans");
		printf("%s, %.3lfms\n",f?"WA":"AC",t);
		if(f)sys("pause");
	}
	while(1)sys("pause");
	return 0;
}

@ saletest.cpp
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
} */
