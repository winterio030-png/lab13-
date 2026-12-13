#include "date.h"
#include <momory>
#include <vector>
// 4. main.cpp: 테스트
int main()
{
    // -slicing problem
    // 클래스3 객체를 원하는 값으로 초기화하여 선언한 후 print함수 호출
    // 클래스1 객체를 클래스3 객체로 초기화하여 선언한 후 print함수 호출

    using namespace Gimseoyoung2630005;
    date d{2026, 12, 13}; d.print();
    dayOfYear d1{d}; d1.print();
    std::cout << std::endl;

    // -slicing problem defeated (pointer)
    // 클래스3 객체를 가리키는 포인터변수 선언한 후 print함수 호출
    // 클래스1을 가리키는 포인터변수를 선언, 클래스3 객체를 가리키는 포인터변수를 할당 후 print함수 호출
    date* dPtr{&d}; dPtr->print();
    dayOfYear* d1Ptr{dPtr}; d1Ptr->print();
    std::cout << std::endl;

    // -slicing problem defeated (dynamic)
    // 클래스1을 가리키는 포인터변수를 선언, 클래스3으로 동적할당, print함수 호출, 동적할당 해제
    dayOfYear* d2Ptr{new date{2026,12,13}}; d2Ptr->print();

    // -slicing problem defeated (smart pointer)
    // 스마트포인터로도 테스트
    std::unique_ptr<dayOfYear> uPtr{std::make_unique<date>(2026,12,23)};
    std::cout << std::endl;

    // std::vector로도 테스트
    // 클래스1 객체형 std::vector를 선언하고 첫번째에는 클래스1형, 두번째에는 클래스3형을 넣어준 후 각각 print함수 호출
    // 포인터변수, 동적할당, 스마트포인터
    std::vector<dayOfYear> vd;
    vd.push_back(d2);
    vd.push_back(d);
    for (const auto& vi : vd) vi.print();
    std::cout << std::endl;

    std::vector<dayOfYear*> vp;
    vp.push_back(dPtr);
    vp.push_back(d1Ptr);
    vp.push_back(d2Ptr);
    for (const auto& vi : vp) vi->print();
    std::cout << std::endl;

    std::vector<unique_ptr<dayOfYear>> vs;
    vs.push_back(std::move(uPtr));
    vs.push_back(std::make_unique<dayOfYear>{12,3});
    for (const auto& vi : vs) vi->print();

    delete d2Ptr;
    return 0;
}
