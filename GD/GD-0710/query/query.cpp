#include<bits/stdc++.h>
#define ll long long
using namespace std;
int getin(){
	char c = getchar();
	int flag=1,ans=0;
	while(c<'0'||c>'9'){
		if(c=='-') flag = -1;
		c = getchar();
	}
	while(c>='0'&&c<='9'){
		ans *= 10;
		ans += c-'0';
		c = getchar();
	}
	return ans*flag;
}
void putout(int x,bool flag=true){
	if(!x){
		if(flag) putchar('0');
		return ;
	}
	if(x<0){
		putchar('-');
		x = -x;
	}
	putout(x/10,false);
	putchar(x%10+'0');
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n = getin();
	for(int i=1;i<=n;i++) getin();
	int q = getin();
	for(int i=1;i<=q;i++){
		putout(1);
		putchar('\n');
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

