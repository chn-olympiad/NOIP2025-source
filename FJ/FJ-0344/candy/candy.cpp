#include<cstdio>
#include<algorithm>
#define MAXN 100005
using namespace std;

int n,m,x[MAXN],y[MAXN],kit[MAXN],ans;
//int f[MAXM];

//int max(int a, int b){return a>b?a:b;}

int read(){
	int rx=0;
	char ch=getchar();
	while(ch<'0'||ch>'9')ch=getchar();
	while(ch>='0'&&ch<='9'){
		rx=rx*10+ch-'0';
		ch=getchar();
	}
	return rx;
}
void write(int wx){
	static int sta[23];
	int top=0;
	do{
		sta[top++]=wx%10;
		wx/=10;
	}
	while(wx);
	while(top)putchar(sta[--top]+'0');
}
/*
void prefix(char s[], int len, int pi[]){
	for(int i=1;i<len;++i){
		int j=pi[i-1];
		while(j>0&&s[i]!=s[j])j=pi[j-1];
		if(s[i]==s[j])++j;
		pi[i]=j;
	}
}
*/
/*
int dfs(int money, int ans){
	if(money<=0){
		return 0;
	}
	for(int i=0;i<n;i++){
		price=swapped[j]?y[j]:x[j];
		if(money>=price){
			swapped[i]=!swapped[i];
			ans=max(dfs(money-price, ans),ans);
			swapped[i]=!swapped[i];
		}
	}
}
*/

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n=read();m=read();
	for(int i=0;i<n;++i){
		kit[i]=(x[i]=read())+(y[i]=read());
	}
	//backpackDP: special A <ABANDON>
	/*
	int price;
	for(int i=1;i<=m;++i){
		for(int j=0;j<n;++j){
			//price=swapped[j]?y[j]:x[j];
			price=x[j];
			//printf("DEBUG>> have%d$ candy %d %d$\n", i, j, price);
			if(i>=price){
				if(f[i-price]+1>f[i]){
					f[i]=f[i-price]+1;
					//printf("DEBUG>> f[%d]=%d candy %d need %d$\n", i, f[i], j, price);
				}
			}
		}
	}
	
	write(f[m]);
	*/
	//greedy special AB
	//onegai, 1 kara 5 made no tesuto pointo wo paasu suru.
	//TAT TAT TAT TAT TAT TAT TAT TAT TAT TAT
	//tasukete!tasukete!tasukete!tasukete!tasukete!tasukete!tasukete!
	//watasiha, tyougoku no jyouhou gakukai ga dai suki nanode, paasu site onegai... 
	sort(kit,kit+n);
	ans=m/kit[0]*2;
	m%=kit[0];
	//printf("DEBUG>> kit %d$, amount %d, remain %d$\n", kit[0], ans, m);
	sort(x,x+n);
	for(int i=0;i<n;++i){
		if(m>=x[i]){
			++ans;
			m-=x[i];
			//printf("DEBUG>> buy candy %d$, remain %d$\n",x[i], m);
		}
		if(m==0)break;
	}
	write(ans);
		
	return 0;
}
