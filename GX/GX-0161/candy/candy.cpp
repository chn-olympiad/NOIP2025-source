#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10,inf=0x3f3f3f3f;
long long n,m,cnt=0,s=0,f=inf,f2=-1,rt,cnt2=0;
struct Nova{
	long long a,b,id;
	long long add;
};
Nova t[N];
bool cmp(Nova a,Nova b){
	return a.add<b.add;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>t[i].a>>t[i].b;
		t[i].add=t[i].a+t[i].b;
		t[i].id=i;
	}
	sort(t+1,t+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(t[i].a<=t[1].add/2){
			cnt+=t[i].a;
			s++;
			if(i!=1)cnt2+=t[i].a;
			f2=max(f2,t[i].a);
			if(t[i].b<t[1].add){
				f=min(t[i].b,f);
		    }
	    }
	    else if(t[i].a<t[1].add){
			f=min(t[i].a,f);
		}
	}
	rt=m-int((m-cnt)/t[1].add)*t[1].add-cnt;
	if(rt>=f||f2+rt>=t[1].add)s++;
	cout<<(m-cnt)/t[1].add*2+s;
    return 0;
}/*
3 1500
1000 100
500 9999
400 9999
2 1000
400 100
250 560
2 1200
999 1
100 999
*/
