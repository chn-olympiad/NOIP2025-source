#include<iostream>
#include<cstdio>
#include<algorithm>

using namespace std;

const int N=1e5+50;

int n,m;
struct str{
	double money;
	int id;
}a[2*N];
int t[N];
int s[N],f[N];
int ans;

bool cmp(str a,str b){
	if(a.money==b.money) return a.id>b.id;
	return a.money<b.money;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%d%d",&f[i],&s[i]);
		a[i].money=f[i],a[i].id=i;
		a[n+i].money=(double)(f[i]+s[i])/2,a[n+i].id=n+i;
	}
	//cout<<"THESE ARE THE OUT WORDS!!!!!!!!"<<endl;
	sort(a+1,a+1+2*n,cmp);
	/*for(int i=1;i<=2*n;i++){
		cout<<a[i].money<<" "<<a[i].id<<endl;
	}*/
	for(int i=1;i<=2*n;i++){
		int flag=0;
		if(a[i].id>n) flag=1;
		if(flag==1&&a[i].money*2>m) continue;
		if(flag==0&&a[i].money>m) continue;
		if(flag==0){
			m-=a[i].money;
			//cout<<"R can buy "<<a[i].id<<endl;
			ans++;
			t[a[i].id]=1;
		}else{
			int mon=a[i].money*2;
			while(m>=mon){
				m-=mon;
				ans+=2;
				//cout<<"R can buy (double)"<<a[i].id<<endl;
			}
		}
	}
	for(int i=1;i<=n;i++){
		if(t[i]==0){
			if(f[i]<=m){
				ans++;
				m-=f[i];
			}
			continue;
		}
		if(s[i]<=m){
			ans++;
			m-=s[i];
		}
	}
	//cout<<m<<endl; 
	cout<<ans;
	return 0;
}//坏了，6炸了，到底哪里有问题？？？ 
//怎么才能构造出一种反例，s.t.买两个不一定最优，拆开买三个才可以？？ 
//这也不对啊，我觉得我做的没问题啊？？？ 
//我真是服了，7没炸我靠 
//不管了，先做后面的了 
//见鬼了，我怎么构造不出来？？？ 
