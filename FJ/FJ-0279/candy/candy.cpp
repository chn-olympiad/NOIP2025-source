#include<bits/stdc++.h>
#define Arknights return 0;
using namespace std;
int openbread(bool whichchoice){
	if(whichchoice){
		freopen("candy.in","r",stdin);
		freopen("candy.out","w",stdout);
	}else{
		printf("你这baka别忘了把我打开\n");
	}
	Arknights
}
int n,id,chs=1;
long long int m,x[100005],y[100005],ans=0,p;
long long int a[100005],b=1145141919810,bya[100005];//a:只买一个糖 b：无限糖价格
bool c; 
long long int cycm(){
	if(c){
		return (p/b)*2;
	}else{
		return p/x[id];
	}
	Arknights
}
int divst(int lef,int rig){
	if(lef==rig)Arknights
	int mid=(lef+rig)>>1;
	divst(lef,mid);
	divst(mid+1,rig);
	int pa=lef,pb=mid+1;
	for(int poi=lef;poi<=rig;poi++){
		if(pa>mid){
			bya[poi]=a[pb];pb++;
		}else if(pb>rig){
			bya[poi]=a[pa];pa++;
		}else if(a[pa]<a[pb]){
			bya[poi]=a[pa];pa++;
		}else{
			bya[poi]=a[pb];pb++;
		}
	}
	for(int poi=lef;poi<=rig;poi++)a[poi]=bya[poi];
	Arknights
}
int main(){
	openbread(1);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		a[i]=x[i];
		if(x[i]+y[i]<b){
			b=x[i]+y[i];
			id=i;
			if(x[i]==y[i]){
				c=0;
			}else{
				c=1;
			}
		}else if(x[i]+y[i]==b&&c){
			c=0;
			id=i;
		}
	}
	divst(1,n);
	p=m;
	for(int i=1;i<=n;i++){
		p-=a[i];
		if(m<0){
			break;
		}
		if(i+cycm()>ans){
			ans=i+cycm();
		}
	}
	printf("%lld",ans);
	Arknights
}



//8:15进了考场 
//9:30孩子们是贪心我们有救了 (maybe 100pts)
//10:00 chocolate--;
//11:10 chocolate--;
