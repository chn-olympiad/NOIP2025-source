int dfs2(int u){
	int ret1=0;
	if(mxdep[u]-dep[u]==1){
		if(sz[u]-1>=1)ret1++;
		ret1+=sz[u];
		return;
	}
	int mx=0;
	for(auto e:v[u]){
		ret1+=dfs2(e);
		mx=max(mx,sz[e]);
	}
	ret1+=mx+1;
	return ret1;
}
