#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int rd(){char t;int res=0,f=1;
	while(t<'0'||t>'9'){if(t=='-')f=-1;t=getchar();}
	while('0'<=t&&t<='9')res=res*10+t-'0',t=getchar();
	return res*f;
}void wt(int x){
	if(x<0)x=-x,putchar('-');
	if(x>9)wt(x/10);putchar(x%10+'0');
return;}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);

	//fclose(stdin);
	//fclose(stdout);
	return 0;
}
