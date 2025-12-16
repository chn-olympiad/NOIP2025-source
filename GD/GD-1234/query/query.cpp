#\
i\
n\
c\
l\
u\
d\
e\
<\
b\
i\
t\
s\
/\
s\
t\
d\
c\
+\
+\
.\
h\
>
#\
d\
e\
f\
i\
n\
e\
 \
a\
k\
i\
o\
i\
 \
r\
e\
t\
u\
r\
n\
 \
0
#define ull unsigned long long
#define int long long
using namespace std;

struct qq{
	int l,r;
}q[1025];
struct node2{
	int mpl,z;
}tag2[50001];
deque<node2>dq;
int n,Q,a[50001],maxxb[50001],sumb[50001];
bool vis2[50001];

signed main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	cin>>Q;
	for(int i=1;i<=Q;i++)cin>>q[i].l>>q[i].r;
	bool ts1=true,ts2=true;
	for(int i=1;i<=Q;i++)if(q[i].l!=q[i].r)ts1=false;
	for(int i=1;i<=Q;i++)if(q[i].r>32)ts2=false;
	for(int i=1;i<=n;i++)sumb[i]=sumb[i-1]+a[i];
	if(n<=3000&&Q<=50||ts2){
		for(int i=1;i<=Q;i++){
			ull ans=0;
			memset(maxxb,-0x3f,sizeof(maxxb));
			for(int j=1;j<=n;j++){
				if(j+q[i].l-1>n)break;
				int sum=sumb[j+q[i].l-2]-sumb[j-1];
				for(int l=j+q[i].l-1;l<=min(j+q[i].r-1,n);l++){
					sum+=a[l];
					maxxb[l]=max(maxxb[l],sum);
				}
				for(int l=min(j+q[i].r-1,n)-1;l>=j;l--){
					maxxb[l]=max(maxxb[l],maxxb[l+1]);
				}
			}
			for(int j=1;j<=n;j++){
				ans^=((ull)(j)*(ull)(maxxb[j]));
//				cout<<maxxb[j]<<" ";
			}
			cout<<ans<<"\n";
		}
		akioi;
	}else if(ts1){
		for(int i=1;i<=Q;i++){
			ull ans=0; 
			memset(maxxb,-0x3f,sizeof(maxxb));
			memset(tag2,-0x3f,sizeof(tag2));
//			cerr<<maxxb[1]<<" "<<tag2[n].z<<"\n";
			for(int j=1;j<=n;j++){
				if(j+q[i].l-1<=n){tag2[j+q[i].l-1]={j,sumb[j+q[i].l-1]-sumb[j-1]};}
				else{
					if(sumb[min(n,j+q[i].l-1)]-sumb[j-1]>tag2[n].z)tag2[n]={j,sumb[min(n,j+q[i].l-1)]-sumb[j-1]};
				}
//				cerr<<tag2[min(n,j+q[i].l-1)].z<<"\n";
			}
			for(int j=n;j>=1;j--){
				while(!dq.empty()&&dq.front().mpl>j)dq.pop_front();
				if(j>=q[i].l)while(!dq.empty()&&dq.back().z<=tag2[j].z)dq.pop_back();
				if(j>=q[i].l)dq.push_back(tag2[j]);
//				if(j>=q[i].l)cerr<<tag2[j].z<<"\n";
				maxxb[j]=dq.front().z;
			}
			int tmx=0;
			for(int j=1;j<=n;j++){
				ans^=((ull)(j)*(ull)(maxxb[j]));
				tmx=min(tmx,maxxb[j]);
			}
			while(!dq.empty())dq.pop_back();
//			cerr<<maxxb[1]<<" "<<tmx<<"\n";
			cout<<ans<<"\n";
		} 
		akioi;
	}
	akioi;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
