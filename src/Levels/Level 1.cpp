#include <AEEngine.h>
#include <imgui/imgui.h>
#include "Level 1.h"
#include "../Game/Allocator.hh"
int mode = 0;


//ParticleSystem particleSystem;
typedef std::vector < Particle, Allocator<Particle>> ParticleVector;
MemoryPool pool = MemoryPool();
Allocator<Particle> allocator(&pool);


//std::vector < Particle, Allocator<Particle>> numbers(allocator);

bool ShowFrameworkMenu();

void Level_1_Load()
{
	//MemoryPool();
	
	//pool = MemoryPool();
	//allocator.pool = &pool;
	ParticleVector numbers(std::move(allocator));
	//numbers.push_back(Particle(1, 1, 1, 1));
}

void Level_1_Init()
{
	
	//pool = new MemoryPool<Particle>();
	//allocator = new ParticleAllocator();
	//particleSystem = new ParticleSystem();
	//numbers = new ParticleVector(*allocator);
	//
	////std::vector<Particle, ParticleAllocator> number(allocator);
	////ParticleVector something(*allocator);
	//
	////numbers = new ParticleVector(allocator);
	//particleSystem->numbers = numbers;
	//particleSystem = ParticleSystem(allocator);
	//std::vector < Particle, Allocator<Particle>> numbers(allocator);

}

void Level_1_Update()
{
	float dt = AEGetFrameTime();

	//particleSystem.Update();
	// core keyboard shortcuts and GUI, do not delete this code!
	KeyboardInput();
	bool guiActive = ShowFrameworkMenu();

}

void Level_1_Render()
{
	// clear frame buffer, do not delete this code
	AEGfxSetClearColor(AEGfxColor(0, 0, 0));
	AEGfxClearBuffer();

}

void Level_1_Free()
{
	// Clean up particle system

}

void Level_1_Unload()
{

}

void KeyboardInput()
{
	if (AEInputKeyTriggered('R'))
		AESetGameStateNext(AE_GS_RESTART);
	if (AEInputKeyTriggered('Q') && AEInputKeyPressed(AE_KEY_CTRL))
		AESetGameStateNext(AE_GS_QUIT);
}

bool ShowFrameworkMenu()
{
	bool isGuiActive = false;
	mode = 0;

	// show File options 
	if (ImGui::BeginMainMenuBar())
	{
		if (ImGui::BeginMenu("Mode")) {

			if (ImGui::MenuItem("Restart", "1"))
				mode = 1;

			ImGui::EndMenu();
		}

		auto mSize = ImGui::GetWindowHeight();
		AEVec2 mouseVP = AEGetMouseData().position + AEVec2((float)AEGetSysWindowWidth() / 2.0f, (float)AEGetSysWindowHeight() / 2.0f);
		auto inMenu = mouseVP.y >= (AEGetSysWindowHeight() - mSize);
		isGuiActive = ImGui::IsAnyItemActive() || ImGui::IsAnyItemHovered() || inMenu;

		ImGui::EndMainMenuBar();
	}

	if (mode == 1) {
		AESetGameStateNext(AE_GS_RESTART);
	}

	return isGuiActive;
}

