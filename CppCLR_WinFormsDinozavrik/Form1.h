#pragma once

namespace CppCLRWinFormsProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;


	ref class Cactus {
	public:
		int X;
		int Y;
		int Width;
		int Height;
		Cactus(int x, int y, int w, int h) : X(x), Y(y), Width(w), Height(h){ }
		Rectangle GetRect() {
			return Rectangle(X, Y, Width, Height);
		}

	};
	int dinoX = 50;
	int dinoY = 200;
	int earthX = 0; // возможно, вы имели в виду earthX (земля)?
	int earthY = 250;
	int cacti;
	/// <summary>
	/// Summary for Form1
	/// </summary>
	public ref class Form1 : public System::Windows::Forms::Form
	{
	public:
		Form1(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~Form1()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	protected:
	private: System::Windows::Forms::Timer^ timer1;
	private: System::ComponentModel::IContainer^ components;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void);
#pragma endregion
	private: System::Void pictureBox1_Click(System::Object^ sender, System::EventArgs^ e) {
		System::Drawing::Graphics^ g = e->Graphics;
		g->FillRectangle(Brushes::Black, dinoX, dinoY, 30, 50);
		for (auto cactus : cacti) {
			g->FillRectangle(Brushes::Green, cactus->X, cactus->Y, 15, 30);
			for each (auto earch in cactus);
			g->FillRectangle(Brushes::Black, earthX, earthY, 0, 100);
		}
	}
	private: System::Void timer1_Tick(System::Object^ sender, System::EventArgs^ e) {
	}
		   
	};

	
}
