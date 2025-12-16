#include<bits/stdc++.h>
using namespace std;
struct node{
	int a1,a2,va;
}p[100005];
long long n,m,ans1=0,ans2=0,mc;
bool cmp1(node x,node y){
	return x.a1<y.a1;
}
bool cmp2(node x,node y){
	return x.va<y.va;
	}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;mc=m;
	for(int i=1;i<=n;i++){
		cin>>p[i].a1>>p[i].a2;
		p[i].va=p[i].a1+p[i].a2;
	}
	sort(p+1,p+n+1,cmp2);int m1=p[1].va,aa1=p[1].a1,aa2=p[1].a2;
	if(m<m1){
		cout<<0;
		return 0;
	}
	int aa3=max(aa1,aa2);
	sort(p+1,p+n+1,cmp1);
//cout<<endl<<m1<<endl;
	int cnt=1,cnt2=1; 
	ans1+=(m/m1)*2;
	if(m%m1!=0){
		m=m%m1;
//cout<<m<<endl;
		while(1){
			if(m>=p[cnt].va&&p[cnt].va<=p[cnt+1].a1){
				ans1+=(m/p[cnt].va)*2;
				m%=p[cnt].va;	
			}
			else if(m>=p[cnt].a1){
				ans1++;
				m-=p[cnt].a1;
				cnt++;
			}
			else break;
		}
	}
	while(p[cnt2].a1<=aa3&&p[cnt2].a1!=0){
		if(p[cnt2+1].a1<p[cnt2].a2){
		
		ans2++;
		mc-=p[cnt2].a1;
//cout<<p[cnt2].a1<<endl;
//if(mc%m1==0)break;
		}else if(p[cnt2].a2<=p[cnt2+1].a1){
			ans2+=2;
			mc-=p[cnt2].va;
		}
		cnt2++; 
	}
	ans2+=(mc/m1)*2;
	ans2=max(ans1,ans2);
	cout<<ans2;
	return 0;
} 
