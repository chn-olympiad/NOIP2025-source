#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=100005;
ll m,cnt=0,minp,minw=1e10;
ll n,cot=0;
int tk1=0;

struct N{
	ll j,o,to,num;
}a1[maxn],a2[maxn],a[maxn];
bool cmp1(N x,N y){
	if(x.j!=y.j) return x.j<y.j;
	return x.to<y.to;
}//take 1
bool cmp2(N x,N y){
	if(x.o!=y.o) return x.o<y.o;
	return x.to<y.to; 
}//take 2
void add(int t){
	cot++;
	a2[cot].j=a1[t].j;
	a2[cot].o=a1[t].o;
	a2[cot].to=a1[cot].to;
	a2[cot].num=a1[cot].num;
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].j>>a[i].o;
        a[i].num=i;
        a[i].to=a[i].j+a[i].o;
        a1[i].j=a[i].j;
        a1[i].o=a[i].o;
        a1[i].num=i;
        a1[i].to=a[i].j+a[i].o;
        if(a1[i].to<minw){
			minp=i;
			minw=a[i].to;
		}else if(a1[i].to==minw&&a1[i].j<a[minp].j){
			minp=i;
			minw=a[i].to;
		}
        //a1[i].taken1=0;
        /*a2[i].num=i;
        a2[i].j=a1[i].j;
        a2[i].o=a1[i].o;
        a2[i].to=a1[i].to;
        a2[i].taken1=0;*/
    }
	sort(a1+1,a1+n+1,cmp1);
	//sort(a2+1,a2+n+1,cmp2);
	if(m<a1[1].j){
		cout<<0;
		return 0;
	}
	int j=1;//pos of tk2
	int i=1;//pos of tk1
	while(a1[i].j*2<=minw && m>=a1[i].j && i<=n){
		m-=a1[i].j;
		cnt++;
		if(a1[i].num==minp) tk1=1;
		add(i);
		i++;
	}
	//cout<<"taken1: "<<cnt<<" m:"<<m<<'\n';
	sort(a2+1,a2+cot+1,cmp2);
	while(a2[j].o*2<=minw && m>=a2[j].o && j<=cot){
		m-=a2[j].o;
		cnt++;
		if(a2[j].num==minp) tk1=0;
		j++;
	}
	//cout<<"taken: "<<cnt<<" m:"<<m<<'\n';
	if(tk1){
		if(m>=a[minp].o){
			m-=a[minp].o;
			cnt++;
			cnt+=(m/minw)*2;
			m%=minw;
		}
	}else{
		cnt+=(m/minw)*2;
		m%=minw;
		if(m>=a[minp].j){
			cnt++;
		}
	}
	cout<<cnt;
    return 0;
}
