#include<bits/stdc++.h>
#define int long long
using namespace std;
inline void read(int &x){
	int sign=1;char c=getchar();
	while(!isdigit(c)){if(c=='-'){sign=-1;}c=getchar();}
	while(isdigit(c)){x=x*10+c-'0';c=getchar();}
	x*=sign;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

