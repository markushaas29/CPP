#include <memory>
#include <tuple>
#include <vector>
#include <sstream>
#include <chrono>
#include "InvoiceCalculatorBase.hpp"
#include "../Is/Is.hpp"
#include "../String/Literal.hpp"
#include "../CSV/Elements.hpp"
#include "../CSV/Styles.hpp"
#include "../CSV/Style.hpp"
#include "../CSV/StyleValues.hpp"
#include "../CSV/NumericStyle.hpp"
#include "../Matrix/MatrixParsers.hpp"
#include "../Functional/Functional.hpp"

#pragma once

struct Comdirect
{
	static auto Get()
	{
		std::vector<std::shared_ptr<IElement>> a ={
			 std::make_shared<Entry>("IBAN"), std::make_shared<Entry>("DE83200411330694752700"),
			 std::make_shared<Entry>("BIC"), std::make_shared<Entry>("COBADEHD001"),
			 std::make_shared<Name>("comdirect"), std::make_shared<Empty>(""),
		};

		return MatrixFormatter(Init(a)()).Lines(std::make_unique<Css<Style<PaddingTop,Px<180>>,Style<FontSize,Px<20>>>>());
	}
};

struct Raiffeisenbank
{
	static auto Get()
	{
		std::vector<std::shared_ptr<IElement>> a ={
			 std::make_shared<Entry>("IBAN"), std::make_shared<Entry>("DE19660623660009232702"),
			 std::make_shared<Entry>("BIC"), std::make_shared<Entry>("GENODE61DET"),
			 std::make_shared<Name>("RAIFFEISENBANK HARDT-BRUHRAIN"), std::make_shared<Empty>(""),
		};

		return MatrixFormatter(Init(a)()).Lines(std::make_unique<Css<Style<PaddingTop,Px<300>>,Style<FontSize,Px<20>>>>());
	}
};

struct NoSignature
{
	static auto Get()
	{
		auto end = std::make_unique<HtmlElements<DivTag>>("Ending","",std::make_unique<Css<Style<Margin,Px<5>>, Style<PaddingTop,Px<250>>, Style<Padding,Px<50>>>>());
		auto r = std::make_unique<HtmlElements<DivTag>>();
		r->Add(Html<DivTag>(Entry{"Dettenheim, "},std::make_unique<Css<Style<FontSize,Px<25>>, Style<FloatTag,Left>>>()));
		r->Add(Html<DivTag>(Date::Today(),std::make_unique<Css<Style<FontSize,Px<25>>, Style<FloatTag,Left>>>()));
		end->Add(std::move(r));
		
		auto r3 = std::make_unique<HtmlElements<DivTag>>("Ending2","",std::make_unique<Css<Style<PaddingTop,Px<40>>>>());
		r3->Add(Html<DivTag>(Name{"Markus Haas"},std::make_unique<Css<Style<FontSize,Px<25>>, Style<FloatTag,Left>,Style<PaddingTop,Px<20>>>>()));
		end->Add(std::move(r3));

		return std::move(end);
	}
};

struct Signature
{
	static auto Get()
	{
		auto end = std::make_unique<HtmlElements<DivTag>>("Ending","",std::make_unique<Css<Style<Margin,Px<5>>, Style<PaddingTop,Px<150>>, Style<Padding,Px<100>>>>());
		auto r = std::make_unique<HtmlElements<DivTag>>();
		r->Add(Html<DivTag>(Entry{"Dettenheim, "},std::make_unique<Css<Style<FontSize,Px<25>>, Style<FloatTag,Left>>>()));
		r->Add(Html<DivTag>(Date::Today(),std::make_unique<Css<Style<FontSize,Px<25>>, Style<FloatTag,Left>>>()));
		end->Add(std::move(r));
		
		auto r2 = std::make_unique<HtmlElements<DivTag>>("Ending2","",std::make_unique<Css<Style<PaddingTop,Px<150>>>>());
		r2->Add(Html<DivTag>(Entry{"...................................."},std::make_unique<Css<Style<FontSize,Px<25>>, Style<FloatTag,Left>>>()));
		end->Add(std::move(r2));
		
		auto r3 = std::make_unique<HtmlElements<DivTag>>("Ending2","",std::make_unique<Css<Style<PaddingTop,Px<40>>>>());
		r3->Add(Html<DivTag>(Name{"Markus Haas"},std::make_unique<Css<Style<FontSize,Px<25>>, Style<FloatTag,Left>>>()));
		end->Add(std::move(r3));

		return std::move(end);
	}
};

struct Signature2
{
	static auto Get()
	{
		auto end = std::make_unique<HtmlElements<DivTag>>("Ending","",std::make_unique<Css<Style<Margin,Px<5>>, Style<FloatTag,Left>>>());
		auto r = std::make_unique<HtmlElements<DivTag>>();
		r->Add(Html<DivTag>(Entry{"Dettenheim, "},std::make_unique<Css<Style<FontSize,Px<25>>, Style<FloatTag,Left>>>()));
		r->Add(Html<DivTag>(Date::Today(),std::make_unique<Css<Style<FontSize,Px<25>>, Style<FloatTag,Left>>>()));
		end->Add(std::move(r));
		
		auto r2 = std::make_unique<HtmlElements<DivTag>>("Ending2","",std::make_unique<Css<Style<PaddingTop,Px<150>>>>());
		r2->Add(Html<DivTag>(Entry{"...................................."},std::make_unique<Css<Style<FontSize,Px<25>>, Style<FloatTag,Left>>>()));
		end->Add(std::move(r2));
		
		auto r3 = std::make_unique<HtmlElements<DivTag>>("Ending2","",std::make_unique<Css<Style<PaddingTop,Px<40>>>>());
		r3->Add(Html<DivTag>(Name{"Markus Haas"},std::make_unique<Css<Style<FontSize,Px<25>>, Style<FloatTag,Left>>>()));
		end->Add(std::move(r3));
		
		auto end2 = std::make_unique<HtmlElements<DivTag>>("Ending","",std::make_unique<Css<Style<Margin,Px<5>>>>());
		auto r21 = std::make_unique<HtmlElements<DivTag>>();
		r21->Add(Html<DivTag>(Entry{"date"},std::make_unique<Css<Style<FontSize,Px<25>>, Style<FloatTag,Right>>>()));
		r21->Add(Html<DivTag>(Entry{"Ort, "},std::make_unique<Css<Style<FontSize,Px<25>>, Style<FloatTag,Right>>>()));
		end2->Add(std::move(r21));
		
		auto r22 = std::make_unique<HtmlElements<DivTag>>("Ending2","",std::make_unique<Css<Style<PaddingTop,Px<150>>>>());
		r22->Add(Html<DivTag>(Entry{"...................................."},std::make_unique<Css<Style<FontSize,Px<25>>, Style<FloatTag,Right>>>()));
		end2->Add(std::move(r22));
		
		auto r32 = std::make_unique<HtmlElements<DivTag>>("Ending2","",std::make_unique<Css<Style<PaddingTop,Px<40>>>>());
		r32->Add(Html<DivTag>(Name{"signature"},std::make_unique<Css<Style<FontSize,Px<25>>, Style<FloatTag,Right>>>()));
		end2->Add(std::move(r32));
		
		auto end3 = std::make_unique<HtmlElements<DivTag>>("Ending","",std::make_unique<Css<Style<Margin,Px<5>>, Style<PaddingTop,Px<150>>, Style<Padding,Px<20>>>>());
		end3->Add(std::move(end));
		end3->Add(std::move(end2));

		return std::move(end3);
	}
};

template<typename A, typename S = Signature>
class Form
{
using Account = A;
using Signature = S;
public:
    auto exec(const Year& y)//const HtmlBuilder<German>& f, const Year& y)  
	{
        auto html = HtmlBuilder(filename+".html","/home/markus/Dokumente/cpp/CSV_Files/"+y.ToString());

		auto elements = std::vector<std::shared_ptr<IHtmlElement>>(); 

		auto heads = std::make_unique<std::vector<std::unique_ptr<IHtmlElement>>>(); 
		heads->push_back(std::make_unique<LinkElement>());
		auto outs = std::make_unique<std::vector<std::unique_ptr<IHtmlElement>>>();

		auto styleVec = std::make_unique<std::vector<std::unique_ptr<ICss>>>();
		styleVec->push_back(std::make_unique<ClassCss<Style<Width,Px<1600>>, Style<Margin,Px<5>>, Style<FontSize, Px<25>>>>("addressLine"));
		styleVec->push_back(std::make_unique<ClassCss<Style<Width,Px<1100>>>>("mainBody"));
		
		auto body = std::make_unique<HtmlElements<Body>>("mainBody","mainBody",std::make_unique<Css<Style<Margin,Px<5>>, Style<Padding,Px<75>>>>());
		heads->push_back(std::make_unique<StyleElement>(std::move(styleVec)));
		html.Add(std::make_unique<HtmlElements<Head>>(std::move(heads))); 

		auto r = std::make_unique<HtmlElements<DivTag>>("Div1","",std::make_unique<Css<Style<BackgroundColor,Hex<"ffffff">>, Style<Margin,Px<100>>, Style<FloatTag,Right>>>());
		r->Add(std::make_unique<HtmlElement<DivTag, IHtmlElement>>(contact->Clone(),std::make_unique<Css<Style<FontSize,Px<25>>, Style<PaddingTop,Px<120>>, Style<Margin,Px<2>>, Style<FloatTag,Right>>>(),  "contact"));
		r->Add(Html<DivTag>(Date::Today(),std::make_unique<Css<Style<FontWeight,Bold>, Style<Margin,Px<2>>, Style<PaddingTop,Px<300>>,Style<FontSize,Px<25>>>>(),"Date", "DateId"));

        body->Add(std::move(r));
		body->Add(std::move(sender));
        body->Add(std::make_unique<HtmlElement<DivTag, IHtmlElement>>(address->Clone(),std::make_unique<Css<Style<FontSize,Px<25>>, Style<PaddingTop,Px<20>>>>(), "adress"));
		
		if(content)
			body->Add(std::move(content));
		
		body->Add(std::move(ending));
		body->Add(std::move(bank));
		html.Add(std::move(body));
	}
protected:
    Form(std::unique_ptr<IHtmlElement> a,std::unique_ptr<IHtmlElement> c, const std::string& p, const std::string& n = ""): 
		path{p},
		filename{n},
		contact{createContact()},
		sender{createSender()},
		bank{Account::Get()},
		ending{Signature::Get()},
		address{std::move(a)},
		date{Date::Today().Html()},
		content{std::move(c)},
		builder{HtmlBuilder<German>("Form.html")} { }
private:
	inline static std::shared_ptr<IElement> empty = std::make_shared<Empty>("");
	std::string path;
	std::string filename;
	std::unique_ptr<IHtmlElement> contact;
	std::unique_ptr<IHtmlElement> sender;
	std::unique_ptr<IHtmlElement> bank;
	std::unique_ptr<IHtmlElement> ending;
	std::unique_ptr<IHtmlElement> address;
	std::unique_ptr<IHtmlElement> date;
	std::unique_ptr<IHtmlElement> content;
	HtmlBuilder<German> builder;
    friend  std::ostream& operator<<(std::ostream& out, const Form& s)   {   return out<<"Result: "<<s.address;   }
    std::ostream& display(std::ostream& out) const { return out<<(*this); }
	static auto createEnding()
	{
		std::vector<std::vector<std::shared_ptr<IElement>>> a ={
			{std::make_shared<Entry>("Greets"),std::make_shared<Empty>("")},
			{std::make_shared<Prename>("Markus"), std::make_shared<Name>("Haas")}
		};

		return MatrixFormatter(Init(a)()).Lines(std::make_unique<Css<Style<PaddingTop,Px<180>>,Style<FontSize,Px<25>>>>());
	}
	static auto createEnding2()
	{
		auto r1 = std::make_unique<HtmlElements<DivTag>>("Div1","",std::make_unique<Css<Style<BackgroundColor,Hex<"ffffff">>, Style<Padding,Px<10>>>>());
		r1->Add(Html<DivTag>(Text("Unterschrift Markus Haas"),std::make_unique<Css<Style<FontWeight,Bold>, Style<FontSize,Px<25>>, Style<PaddingTop,Px<100>>, Style<FloatTag,Left>>>(),  "contact"));
		//r1->Add(Html<DivTag>(Entry("signature landlord"),std::make_unique<Css<Style<FontWeight,Bold>, Style<FontSize,Px<25>>, Style<PaddingTop,Px<100>>, Style<FloatTag,Left>>>(),  "contact"));
		//r1->Add(Html<DivTag>(Entry("signature tenant"),std::make_unique<Css<Style<FontWeight,Bold>, Style<FontSize,Px<25>>, Style<PaddingTop,Px<100>>, Style<FloatTag, Right>>>(),"Date", "DateId"));
		
		auto r2 = std::make_unique<HtmlElements<DivTag>>("Div1","",std::make_unique<Css<Style<BackgroundColor,Hex<"ffffff">>, Style<Padding,Px<10>>>>());
		r2->Add(Html<DivTag>(Entry("..........."),std::make_unique<Css<Style<FontWeight,Bold>, Style<FontSize,Px<25>>, Style<PaddingTop,Px<100>>, Style<FloatTag,Left>>>(),  "contact"));
		r2->Add(Html<DivTag>(Entry("..........."),std::make_unique<Css<Style<FontWeight,Bold>, Style<FontSize,Px<25>>, Style<PaddingTop,Px<100>>, Style<FloatTag, Right>>>(),"Date", "DateId"));
		
		auto r = std::make_unique<HtmlElements<DivTag>>("Div1","",std::make_unique<Css<Style<BackgroundColor,Hex<"ffffff">>, Style<Padding,Px<100>>, Style<Margin,Px<10>>>>());
		r->Add(std::move(r1));
//		r->Add(std::move(r2));

		return r;
	}
static auto createSender()
	{
		std::vector<std::shared_ptr<IElement>> send = {
			std::make_shared<Prename>("Markus"), std::make_shared<Name>("Haas"),
			std::make_shared<Street>("Ruchenstrasse"), std::make_shared<StreetNumber>("14"),
			std::make_shared<Postcode>("76706"), std::make_shared<Town>("Dettenheim")
		};

		return MatrixFormatter(Init(send)()).Lines(std::make_unique<Css<Style<PaddingTop,Px<180>>,Style<FontSize,Px<15>>>>());
	}
	static auto createContact()
	{
		std::vector<std::vector<std::shared_ptr<IElement>>> a ={
			{ std::make_shared<Entry>("Telephone"), std::make_shared<Entry>("07255/3971244")},
			{ std::make_shared<Entry>("Handy"), std::make_shared<Entry>("0176/84733560")},
			{ std::make_shared<Entry>("Email"), std::make_shared<Entry>("markushaas1@gmx.de")},
		};

		return MatrixFormatter(Init(a)()).Lines(std::make_unique<Css<Style<FontSize,Px<20>>>>());
	}
	
	static auto row(std::unique_ptr<IHtmlElement> html)
	{
		auto vec = std::make_unique<std::vector<std::unique_ptr<IHtmlElement>>>();
		vec->push_back(html->Clone());
		return vec;
	}
	
	static auto table(std::unique_ptr<std::vector<std::unique_ptr<IHtmlElement>>> html)
	{
		return std::make_unique<HtmlElements<Table>>(std::move(html));
	}
};

class Contract: public Form<Comdirect, Signature2> 
{
public:
	Contract(std::unique_ptr<IHtmlElement> a,std::unique_ptr<IHtmlElement> c, const std::string& p, const std::string& n = ""): Form<Comdirect, Signature2>(std::move(a), std::move(c), p, n){}
};

class ExtraCostInvoice: public Form<Raiffeisenbank> 
{
public:
	ExtraCostInvoice(std::unique_ptr<IHtmlElement> a,std::unique_ptr<IHtmlElement> c, const std::string& p, const std::string& n = ""): Form<Raiffeisenbank>(std::move(a), std::move(c), p, n){}
};

class Invoice: public Form<Raiffeisenbank, NoSignature> 
{
	static auto createContent(const Header& h, const Text& t, const Quantity<Sum>& s, std::unique_ptr<IHtmlElement> additional = nullptr)
	{
		auto divs = std::make_unique<HtmlElements<DivTag>>("Div1","",std::make_unique<Css<Style<BackgroundColor,Hex<"ffffff">>>>());
		divs->Add(Html<Header>(h,std::make_unique<Css<Style<MarginTop,Px<250>>, Style<FontWeight,Bold>, Style<FontSize,Px<30>>>>()));
		divs->Add(Html<DivTag>(t,std::make_unique<Css<Style<MarginTop,Px<150>>, Style<FontSize,Px<25>>>>()));
		if(additional!=nullptr)
			divs->Add(std::move(additional));
		divs->Add(Html<DivTag>(Text(s.Data()),std::make_unique<Css<Style<MarginLeft,Px<350>>, Style<MarginTop,Px<150>>, Style<FontSize,Px<25>>>>()));
		divs->Add(Html<DivTag>(Text{"Bitte überweisen Sie den Betrag auf das unten genannte Konto."},std::make_unique<Css<Style<MarginTop,Px<150>>, Style<FontSize,Px<25>>>>()));

		return divs;
	}
public:
	Invoice(std::unique_ptr<IHtmlElement> a,std::unique_ptr<IHtmlElement> c, const std::string& p, const std::string& n = ""): Form<Raiffeisenbank, NoSignature>(std::move(a), std::move(c), p, n){}
	Invoice(std::unique_ptr<IHtmlElement> a, const Header& h, const Text& t, const Quantity<Sum>& s,const std::string& p, const std::string& n = "", std::unique_ptr<IHtmlElement> additional = nullptr): Form<Raiffeisenbank, NoSignature>(std::move(a), std::move(createContent(h,t,s,std::move(additional))), p, n){}
};


class InvoiceComdirect: public Form<Comdirect, NoSignature> 
{
	static auto createContent(const Header& h, const Text& t, const Quantity<Sum>& s, std::unique_ptr<IHtmlElement> additional = nullptr)
	{
		auto divs = std::make_unique<HtmlElements<DivTag>>("Div1","",std::make_unique<Css<Style<BackgroundColor,Hex<"ffffff">>>>());
		divs->Add(Html<Header>(h,std::make_unique<Css<Style<MarginTop,Px<250>>, Style<FontWeight,Bold>, Style<FontSize,Px<30>>>>()));
		divs->Add(Html<DivTag>(t,std::make_unique<Css<Style<MarginTop,Px<150>>, Style<FontSize,Px<25>>>>()));
		if(additional!=nullptr)
			divs->Add(std::move(additional));
		divs->Add(Html<DivTag>(Text(s.Data()),std::make_unique<Css<Style<MarginLeft,Px<350>>, Style<MarginTop,Px<150>>, Style<FontSize,Px<25>>>>()));
		divs->Add(Html<DivTag>(Text{"Bitte überweisen Sie den Betrag auf das unten genannte Konto."},std::make_unique<Css<Style<MarginTop,Px<150>>, Style<FontSize,Px<25>>>>()));

		return divs;
	}
public:
	InvoiceComdirect(std::unique_ptr<IHtmlElement> a,std::unique_ptr<IHtmlElement> c, const std::string& p, const std::string& n = ""): Form<Comdirect, NoSignature>(std::move(a), std::move(c), p, n){}
	InvoiceComdirect(std::unique_ptr<IHtmlElement> a, const Header& h, const Text& t, const Quantity<Sum>& s,const std::string& p, const std::string& n = "", std::unique_ptr<IHtmlElement> additional = nullptr): Form<Comdirect, NoSignature>(std::move(a), std::move(createContent(h,t,s,std::move(additional))), p, n){}
};

class Message: public Form<Raiffeisenbank, NoSignature> 
{
	static auto createContent(const Header& h, const Text& t, std::unique_ptr<IHtmlElement> additional = nullptr)
	{
		auto divs = std::make_unique<HtmlElements<DivTag>>("Div1","",std::make_unique<Css<Style<BackgroundColor,Hex<"ffffff">>>>());
		divs->Add(Html<Header>(h,std::make_unique<Css<Style<MarginTop,Px<250>>, Style<FontWeight,Bold>, Style<FontSize,Px<30>>>>()));
		divs->Add(Html<DivTag>(t,std::make_unique<Css<Style<MarginTop,Px<150>>, Style<FontSize,Px<25>>>>()));
		if(additional!=nullptr)
			divs->Add(std::move(additional));

		return divs;
	}
public:
	Message(std::unique_ptr<IHtmlElement> a, const Header& h = Header{"Header"}, const Text& t = Text{"Text"}, const std::string& p = "//home//markus//Dokumente//cpp/CSV_Files//", const std::string& n = "Message", std::unique_ptr<IHtmlElement> additional = nullptr): Form<Raiffeisenbank, NoSignature>(std::move(a), std::move(createContent(h,t,std::move(additional))), p, n){}
};

class Reminder: public Form<Raiffeisenbank, NoSignature> 
{
	static auto createContent(const Header& h, const Text& t, const Quantity<Sum>& s = Quantity<Sum>{0}, std::unique_ptr<IHtmlElement> additional = nullptr)
	{
		auto divs = std::make_unique<HtmlElements<DivTag>>("Div1","",std::make_unique<Css<Style<BackgroundColor,Hex<"ffffff">>>>());
		divs->Add(Html<Header>(h,std::make_unique<Css<Style<MarginTop,Px<250>>, Style<FontWeight,Bold>, Style<FontSize,Px<30>>>>()));
		divs->Add(Html<DivTag>(t,std::make_unique<Css<Style<MarginTop,Px<150>>, Style<FontSize,Px<25>>>>()));
		if(additional!=nullptr)
			divs->Add(std::move(additional));
		divs->Add(Html<DivTag>(Text(s.Data()),std::make_unique<Css<Style<MarginLeft,Px<350>>, Style<MarginTop,Px<150>>, Style<FontSize,Px<25>>>>()));
		divs->Add(Html<DivTag>(Text{"Bitte überweisen Sie den Betrag innerhalb der nächsten 7 Tage auf das unten genannte Konto."},std::make_unique<Css<Style<MarginTop,Px<150>>, Style<FontSize,Px<25>>>>()));

		return divs;
	}
public:
	Reminder(std::unique_ptr<IHtmlElement> a, const Header& h = Header{"Mahnung"}, const Text& t = Text{"Text"}, const std::string& p = "//home//markus//Dokumente//cpp/CSV_Files//", const std::string& n = "Reminder", std::unique_ptr<IHtmlElement> additional = nullptr): Form<Raiffeisenbank, NoSignature>(std::move(a), std::move(createContent(h,t,Quantity<Sum>{0},std::move(additional))), p, n){}
};

class RentContract: public Form<Raiffeisenbank, Signature2> 
{
	static auto createContent(const Header& h, const Text& t, const Quantity<Sum>& s, std::unique_ptr<IHtmlElement> additional = nullptr)
	{
		auto divs = std::make_unique<HtmlElements<DivTag>>("Div1","",std::make_unique<Css<Style<BackgroundColor,Hex<"ffffff">>>>());
		divs->Add(Html<Header>(h,std::make_unique<Css<Style<MarginTop,Px<250>>, Style<FontWeight,Bold>, Style<FontSize,Px<30>>>>()));
		divs->Add(Html<DivTag>(t,std::make_unique<Css<Style<MarginTop,Px<150>>, Style<FontSize,Px<25>>>>()));
		if(additional!=nullptr)
			divs->Add(std::move(additional));
		divs->Add(Html<DivTag>(Text(s.Data()),std::make_unique<Css<Style<MarginLeft,Px<350>>, Style<MarginTop,Px<150>>, Style<FontSize,Px<25>>>>()));
		divs->Add(Html<DivTag>(Text{"Bitte überweisen Sie den Betrag auf das unten genannte Konto."},std::make_unique<Css<Style<MarginTop,Px<150>>, Style<FontSize,Px<25>>>>()));

		return divs;
	}
public:
	RentContract(std::unique_ptr<IHtmlElement> a,std::unique_ptr<IHtmlElement> c, const std::string& p, const std::string& n = ""): Form<Raiffeisenbank,Signature2>(std::move(a), std::move(c), p, n){}
	RentContract(std::unique_ptr<IHtmlElement> a, const Header& h, const Text& t, const Quantity<Sum>& s, const std::string& p, const std::string& n = "", std::unique_ptr<IHtmlElement> additional = nullptr): Form<Raiffeisenbank,Signature2>(std::move(a), std::move(createContent(h,t,s,std::move(additional))), p, n){}
};
