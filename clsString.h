
#pragma once

#include <iostream>
#include <vector>
using namespace std;



class clsString {


	string _value;



public:


	clsString() {


	}

	clsString(string value) {
		_value = value;
	}





	string Value() {
		return _value;
	}

	void setValue(string value) {
		_value = value;
	}









	static short Length(string text) {
		return text.length();
	}


	short Length() {
		return Length(_value);
	}




	static short CountWords(string text) {

		short counter = 0;
		string del = " ";
		short pos;



		while ((pos = text.find(del)) != string::npos) {

			text.substr(0, pos);
			counter++;
			text.erase(0, pos + del.length());
		}

		if (!text.empty())
			counter++;

		return counter;
	}

	

	short CountWords() {
		return CountWords(_value);
	}







	static void FirstLetterOfEachWord(string text) {

		bool firstLetter = true;

		cout << "\nFirst Letter Of Each Word:\n\n";

		for (short i = 0; i < text.length(); i++) {

			if (text[i] != ' ' && firstLetter == true)
				cout << text[i] << endl;

			(text[i] == ' ') ? firstLetter = true : firstLetter = false;
		}
	}

	void FirstLetterOfEachWord() {

		FirstLetterOfEachWord(_value);
	}




	static string UpperFirstLetterOfEachWord(string text) {

		bool firstLetter = true;

		for (short i = 0; i < text.length(); i++) {

			if (text[i] != ' ' && firstLetter)
				text[i] = toupper(text[i]);

			(text[i] == ' ') ? firstLetter = true : firstLetter = false;
		}

		return text;
	}

	void UpperFirstLetterOfEachWord() {
		_value = UpperFirstLetterOfEachWord(_value);
	}






	static string LowerFirstLetterOfEachWord(string text) {

		bool firstLetter = true;


		for (short i = 0; i < text.length(); i++) {

			if (text[i] != ' ' && firstLetter)
				text[i] = tolower(text[i]);

			(text[i] == ' ') ? firstLetter = true : firstLetter = false;
		}

		return text;
	}


	void LowerFirstLetterOfEachWord() {
		_value = LowerFirstLetterOfEachWord(_value);
	}






	static string UpperAllLettersOfString(string text) {

		for (short i = 0; i < text.length(); i++) {

			text[i] = toupper(text[i]);
		}

		return text;
	}


	void UpperAllLettersOfString() {
		_value = UpperAllLettersOfString(_value);
	}






	static string LowerAllLettersOfString(string text) {

		for (short i = 0; i < text.length(); i++) {

			text[i] = tolower(text[i]);
		}

		return text;
	}


	void LowerAllLettersOfString() {
		_value = LowerAllLettersOfString(_value);
	}






	
	static char InvertCharacterCase(char character) {
		return (isupper(character)) ? tolower(character) : toupper(character);
	}




	static string InvertAllLettersCaseOfString(string text) {

		for (short i = 0; i < text.length(); i++) {

			text[i] = InvertCharacterCase(text[i]);
		}

		return text;
	}

	void InvertAllLettersCaseOfString() {
		_value = InvertAllLettersCaseOfString(_value);
	}






	static void CountSmallCapitalLettersInString(string text) {

		short counterLength = 0;
		short counterSmall = 0;
		short counterCapital = 0;


		for (short i = 0; i < text.length(); i++) {

			if (text[i] != ' ') {

				counterLength++;

				if (isupper(text[i]))
					counterCapital++;

				if (islower(text[i]))
					counterSmall++;
			}
		}

		cout << "\nString Length = " << counterLength;
		cout << "\nCapital Letters Count = " << counterCapital;
		cout << "\nSmall Letters Count = " << counterSmall;
	}


	void CountSmallCapitalLettersInString() {
		CountSmallCapitalLettersInString(_value);
	}







	static void CountLetterOfString(string text, char C, bool Match = false) {

		short counter = 0;

		for (short i = 0; i < text.length(); i++) {

			if (Match) {

				if (tolower(text[i]) == tolower(C))
					counter++;
			}
			else {
				if (text[i] == C)
					counter++;
			}
		}

		cout << "\nCount of '" << C << "': " << counter << endl;
	}


	void CountLetterOfString(char C, bool Match = false) {
		 CountLetterOfString(_value, C, Match);
	}




	static bool CheckCharIsVowel(char character) {

		char arrOfVowel[5] = { 'a', 'e', 'u', 'i', 'o' };
		
		for (char i : arrOfVowel) {
			if(i == tolower(character))
				return true;
		}

		return false;
	}


	static short CountVowelChar(string text) {

		short counter = 0;

		for (short i = 0; i < text.length(); i++) {

			if (CheckCharIsVowel(text[i]))
				counter++;
		}
		return counter;
	}

	void CountVowelChar() {
		cout << CountVowelChar(_value);
	}






	static void PrintAllVowelInString(string text) {

		if (CountVowelChar(text) != 0) {

			cout << "\nThe Vowel Character is:\n\n";

			for (short i = 0; i < text.length(); i++) {

				if (CheckCharIsVowel(text[i]))
					cout << text[i] << "   ";
			}
		}
		else {
			cout << "\nNot Found any Vowel character\n";
		}
	}


	void PrintAllVowelInString() {
		PrintAllVowelInString(_value);
	}






	static void PrintEachWordInString(string text){

		if (CountWords(text) != 0) {

			string word;
			string del = " ";
			short pos;

			cout << "\nWords in String:\n";

			while ((pos = text.find(del)) != string::npos) {

				word = text.substr(0, pos);

				if (!word.empty())
					cout << word << "    ";

				text.erase(0, pos + del.length());
			}

			if (!text.empty())
				cout << text;
		}
		else {

			cout << "\nNot Found any Words\n";
		}
	}


	void PrintEachWordInString() {
		PrintEachWordInString(_value);
	}









	static vector <string> Split(string text, string del = " ") {

		vector <string> vText;
		string word;
		short pos;


		while ((pos = text.find(del)) != string::npos) {

			word = text.substr(0, pos);

			if (!word.empty())
				vText.push_back(word);

			text.erase(0, pos + del.length());
		}

		if (!text.empty())
			vText.push_back(text);

		return vText;
	}




	vector <string> Split(string del = " ") {
		return Split(_value, del);
	}







	static string TrimLeftForString(string text) {

		for (short i = 0; i < text.length(); i++) {

			if (text[i] != ' ') {
				text.erase(0, text.find(text[i]));
				break;
			}	
		}
		return text;
	}


	void TrimLeftForString() {
		_value = TrimLeftForString(_value);
	}
		





	static string TrimRightForString(string text) {


		for (short i = text.length() - 1; i >= 0; i--) {

			if (text[i] != ' ') {

				text = text.substr(0, i + 1);
				break;
			}	
		}
		return text;
	}


	void TrimRightForString() {
		_value = TrimRightForString(_value);
	}






	static string TrimForString(string text) {

		return TrimLeftForString(TrimRightForString(text));
	}



	void TrimForString() {
		_value = TrimForString(_value);
	}




	static string JoinString(vector <string> vText, string del) {

		string text;

		for (string& s : vText) {

			text += s + del;
		}


		return text.substr(0, text.length() - del.length());
	}


	
	static string JoinString(string arr[], short length, string del) {

		string text;

		for (short i = 0; i < length; i++) {

			text += arr[i] + del;
		}

		return text.substr(0, text.length() - del.length());
	}
	




	string ReverseString(string text) {

		vector <string> vText = Split(text, " ");
		vector<string>::iterator iter = vText.end();

		string reverseText;

		while (iter != vText.begin()) {

			--iter;
			reverseText += *iter + " ";
		}

		return reverseText.substr(0, reverseText.length() - 1);
	}


	void ReverseString() {
		_value = ReverseString(_value);
	}







	static string ReplaceWordInString(string text, string word, string newWord, bool Match = false) {

		vector <string> vText = Split(text, " ");

		for (string& w : vText) {

			if (Match) {

				if (LowerAllLettersOfString(w) == LowerAllLettersOfString(word)) {
					w = newWord;
					break;
				}
			}

			else {

				if (w == word) {
					w = newWord;
					break;
				}
			}

			
		}

		return JoinString(vText, " ");
	}



	void ReplaceWordInString(string word, string newWord, bool Match = false) {
		_value = ReplaceWordInString(_value, word, newWord, Match);
	}







	static string RemovePunctuations(string text) {

		string newText;

		for (short i = 0; i < text.length(); i++) {

			if (!ispunct(text[i]))
				newText += text[i];
		}

		return newText;
	}


	void RemovePunctuations() {
		_value = RemovePunctuations(_value);
	}
};
