#pragma once

class Invoice_2026
{
	Year year = Year{2026};
	public:
		int Run(const auto& tokenFactory, const auto& elementFactory,const auto& visitorFactory,const auto& path)
		{
			std::cout<<"\nSTART\t"<<year<<std::endl;
			auto b1 = std::chrono::steady_clock::now();

			auto account = std::make_shared<AccountCalculator>(tokenFactory,elementFactory,visitorFactory, path);
			auto bM = HtmlBuilder<German>("Middle_T_2003.html");
			auto aq = account->Result(year,bM);
			auto costs = (*account)(year, bM)[0].template To<Quantity<Sum>>();;
			std::cout<<"House costs "<<costs<<std::endl;
			assert(costs[0]().Equals(Quantity<Sum>{-344.86},0.01));
	//		assert(costs[1]().Equals(Quantity<Sum>{-4129.00},0.01));
			assert(costs[2]().Equals(Quantity<Sum>{-2250.16},0.01));
			assert(costs[3]().Equals(Quantity<Sum>{-3060.61},0.01));
			assert(costs[4]().Equals(Quantity<Sum>{-650.24},0.01));
	//		assert(costs[5]().Equals(Quantity<Sum>{-1010.17},0.01));
	//		assert(account->Value(year).Equals(Quantity<Sum>{-11577.97},0.01));
	//		account->GetT(std::make_unique<CostQuery>(),HtmlBuilder<German>("Bausparen.html"));
			
			auto hall = std::make_unique<Hall<HallOne>>(tokenFactory,elementFactory,visitorFactory,path);
			auto hallM = (*hall)(year,bM). template To<Quantity<Sum>>();
			assert(hallM[0][0]().Equals(Quantity<Sum>{680.40},0.01));
			assert(hallM[0][1]().Equals(Quantity<Sum>{2653.2},0.01));
			assert(hall->Value(year,bM).Equals(Quantity<Sum>{3333.6},0.01));
			
			auto hall2 = std::make_unique<Hall<HallTwo>>(tokenFactory,elementFactory,visitorFactory,path);
			(*hall2)(year,bM). template To<Quantity<Sum>>();
			auto hallM2 = (*hall2)(year,bM). template To<Quantity<Sum>>();
//			assert(hallM2[0][0]().Equals(Quantity<Sum>{1350},0.01));
//			assert(hallM2[0][1]().Equals(Quantity<Sum>{990},0.01));
//			assert(hall2->Value(year,bM).Equals(Quantity<Sum>{2340},0.01));
			
//			auto hall3 = std::make_unique<Hall<HallThree>>(tokenFactory,elementFactory,visitorFactory,path);
//			auto hallM3 = (*hall3)(year,bM). template To<Quantity<Sum>>();
//			std::cout<<"Hall"<<hallM3<<std::endl;
//			std::cout<<"H "<<hall2->Value(year,bM)<<std::endl;
//			assert(hall3->Value(year,bM).Equals(Quantity<Sum>{2770.20},0.01));
//			assert(hallM3[0][0]().Equals(Quantity<Sum>{2770.20},0.01));

			auto calculatorB = ExtraCostsCalculator<Bottom>(account, tokenFactory,elementFactory,visitorFactory,path);
			auto calculatorM = ExtraCostsCalculator<Middle>(account, tokenFactory,elementFactory,visitorFactory,path);
			auto calculatorT = ExtraCostsCalculator<Top>(account, tokenFactory,elementFactory,visitorFactory,path);

			auto advancedBottom = calculatorB.AdvancedItems(year);
			std::cout<<"Advanced advancedBottom :"<<advancedBottom<<std::endl;
			assert(advancedBottom[0][0]()->Data()=="Miete");
			assert(advancedBottom[0][1]()->Data()=="Heiznebenkosten");
			assert(advancedBottom[0][2]()->Data()=="Nebenkosten");
			assert(*advancedBottom[1][0]()==Quantity<Sum>{500});
			assert(*advancedBottom[1][1]()==Quantity<Sum>{135});
			assert(*advancedBottom[1][2]()==Quantity<Sum>{67});
			
            auto bottom = calculatorB(year, bM). template To<Quantity<Sum>>();
		//	auto costs2 = calculatorB.Costs(year, bM);//. template To<Quantity<Sum>>();
	  		std::cout<<"Bottom :"<<bottom<<std::endl;
//			assert(bottom[0][0]().Equals(Quantity<Sum>{-115.45},0.01));
//			assert(bottom[0][1]().Equals(Quantity<Sum>{-115.45},0.01));
//	  		assert(bottom[0][2]().Equals(Quantity<Sum>{-539.76},0.01));
//	  		assert(bottom[0][3]().Equals(Quantity<Sum>{-629.76},0.01));
//	  		assert(bottom[0][4]().Equals(Quantity<Sum>{-252.59},0.01));
//	  		//assert(bottom[0][5]().Equals(Quantity<Sum>{-252.59},0.01));
	
			auto advancedMiddle = calculatorM.AdvancedItems(year);
            std::cout<<"Advanced advancedMiddle :"<<advancedMiddle<<std::endl;
			assert(advancedMiddle[0][0]()->Data()=="Miete");
			assert(advancedMiddle[0][1]()->Data()=="Heiznebenkosten");
			assert(advancedMiddle[0][2]()->Data()=="Nebenkosten");
			assert(*advancedMiddle[1][0]()==Quantity<Sum>{600});
			assert(*advancedMiddle[1][1]()==Quantity<Sum>{0});
			assert(*advancedMiddle[1][2]()==Quantity<Sum>{310});
            
	  		auto middle = calculatorM(year, bM). template To<Quantity<Sum>>();
			auto advanced = calculatorM.AdvancedItems(year)[1];
//	  		assert(middle[0][0]().Equals(Quantity<Sum>{-173.18},0.01));
//				assert(middle[0][1]().Equals(Quantity<Sum>{-173.18},0.01));
//	  		assert(middle[0][2]().Equals(Quantity<Sum>{-539.76},0.01));
//	  		assert(middle[0][3]().Equals(Quantity<Sum>{-629.76},0.01));
//	  		assert(middle[0][4]().Equals(Quantity<Sum>{-252.59},0.01));
//				assert(middle[0][5]().Equals(Quantity<Sum>{-252,59.18},0.01));
	
	  		auto top = calculatorT(year, bM). template To<Quantity<Sum>>();
//	  		assert(top[0][0]().Equals(Quantity<Sum>{-57.73},0.01));
//				assert(top[0][1]().Equals(Quantity<Sum>{-57.73},0.01));
//	  		assert(top[0][2]().Equals(Quantity<Sum>{-1079.52},0.01));
//	  		assert(top[0][3]().Equals(Quantity<Sum>{-1889.28},0.01));
//	  		assert(top[0][4]().Equals(Quantity<Sum>{-145.05},0.01));
//				assert(top[0][5]().Equals(Quantity<Sum>{-57.73},0.01));
//			
			auto hC = std::make_unique<HallCurrentCalculator>(tokenFactory,elementFactory,visitorFactory,path);
			hC->Output(year,bM);
			//auto hC25 = (*hC)(y,bM). template To<Quantity<Sum>>();
//			assert(hC25[0][0]().Equals(Quantity<Sum>{-227.73},0.01));
		
			auto e2 = std::chrono::steady_clock::now();
			std::cout <<year<<" Time Bottom  :"<< std::chrono::duration_cast<std::chrono::milliseconds> (e2 - b1).count() << "[ms]" << std::endl;
			
			std::cout<<"\nEND "<<year<<std::endl;
		   
			return 0;
		}
};
