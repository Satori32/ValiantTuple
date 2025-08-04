#include <iostream>
#include <vector>

/*
template<class T>
struct Any {
	T V;
	//types Type = T;
};

struct VariantTuple {
	std::vector<Any> Values;
	std::vector<types> Types;
};
*/

template<class T>
struct Pair {
	T& A;
	type& B;
};

//for UCS.
//const auto Index(const ValiantTuple& VT,const std::size_t& In) const {
//	return Pair{ VT.Values[In],VT.Types[In] };
//}

//#define int Any 
typedef int Any;

template<class T>
void Value_r(std::vector<Any>& A, const T& In) {
	A.push_back({ In /*,decltype(In)*/});
	return;
}

template<class T,class... Y>
void Value_r(std::vector<Any>& A, const T& In, const Y&... Arg) {
	A.push_back({ In/*,decltype(In)*/ });
	return Value_r(A, Arg...);
}

template<class... T>
std::vector<Any> Values(const T&... Arg) {
	std::vector<Any> A;
	Value_r(A, Arg...);
	return A;
}
//------------------------------------------
//not tested.
//template<class T>
//void Types_r(std::vector<type>& A, const T& In) {
//	A.push_back({decltype(In)});
//	return;
//}
//
//template<class T,class... Y>
//void Types_r(std::vector<type>& A, const T& In, const Y&... Arg) {
//	A.push_back({decltype(In)});
//	return Value_r(A, Arg...);
//}
//
//template<class... T>
//std::vector<type> Types(const T&... Arg) {
//	std::vector<type> A;
//	Value_r(A, Arg...);
//	return A;
//}
//-----------------------------------------

//not tested.
//template<class... T>
//VariantTuple MakeVariantTuple(const T&... Arg) {
//	VariantTuple VT{ Values(Arg...),Types(Arg...) };
//
//	return VT;
//}
//

//
//int main() {
//	auto V = Values(10, 20, 30);
//
//	return 0;
//}

int main() {
	auto VT = MakeValiantTuple(10, 20, 30);

	//do something.

	return 0;

}