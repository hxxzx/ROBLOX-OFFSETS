//-------------------------------------------------------------
/*  Roblox Version   : version-70bb79661b974de9
/*  Dumped At        : 01:27 09/12/2026
/*  Time To Dump     : 5.53s
/*  Total Offsets    : 395
/* =============================================================
*/

namespace Offsets
{
    // TaskScheduler: engine job scheduler (list of running jobs such as Heartbeat, Render, Simulation)
    namespace TaskScheduler
    {
        inline constexpr uintptr_t Pointer  = 0x8D53038;    // RVA of the global TaskScheduler pointer (module base + value)
        inline constexpr uintptr_t JobStart = 0xC8;         // pointer to the first entry of the job list
        inline constexpr uintptr_t JobEnd   = 0xD0;         // pointer to the end of the job list
        inline constexpr uintptr_t JobName  = 0x18;         // name string inside a job object (for example Heartbeat, RenderJob)
        inline constexpr uintptr_t MaxFPS   = 0x1000;       // frame rate limit field of the scheduler
    }

    // VisualEngine: renderer object
    namespace VisualEngine
    {
        inline constexpr uintptr_t Pointer       = 0x8D17838;    // RVA of the global VisualEngine pointer (module base + value)
        inline constexpr uintptr_t Dimensions    = 0xB10;        // viewport width and height used by the renderer
        inline constexpr uintptr_t ViewMatrix    = 0x1B0;        // 4x4 view-projection matrix, used to project world positions to the screen
        inline constexpr uintptr_t RenderView    = 0xC50;        // pointer to the RenderView object
        inline constexpr uintptr_t FakeDataModel = 0xAF0;        // pointer to the FakeDataModel referenced by the renderer
    }

    // FakeDataModel: wrapper object that leads to the real DataModel
    namespace FakeDataModel
    {
        inline constexpr uintptr_t Pointer       = 0x9B1EF88;    // RVA of the global FakeDataModel pointer (module base + value)
        inline constexpr uintptr_t RealDataModel = 0x1F8;        // pointer from the FakeDataModel to the real DataModel (the game)
    }

    // RenderView: object that the renderer draws from
    namespace RenderView
    {
        inline constexpr uintptr_t LightingValid = 0x0;          // lighting state flag of the render view
        inline constexpr uintptr_t SkyValid      = 0x0;          // sky state flag of the render view
        inline constexpr uintptr_t VisualEngine  = 0x0;          // pointer back to the VisualEngine
        inline constexpr uintptr_t DeviceD3D11   = 0x0;          // pointer to the Direct3D 11 device
    }

    // ScriptContext: Lua script host service
    namespace ScriptContext
    {
        inline constexpr uintptr_t RequireBypass = 0x0;          // internal flag tied to the module require check (exact meaning not documented here)
    }

    // ModuleScript: ModuleScript instance
    namespace ModuleScript
    {
        inline constexpr uintptr_t IsCoreScript = 0x0;          // flag marking a Roblox core script
        inline constexpr uintptr_t GUID         = 0xB8;         // script guid string
        inline constexpr uintptr_t Hash         = 0x0;          // hash of the script source
        inline constexpr uintptr_t ByteCode     = 0x0;          // pointer to the compiled bytecode object
    }

    // MouseService: mouse input service
    namespace MouseService
    {
        inline constexpr uintptr_t SensitivityPointer = 0x0;          // pointer to the mouse sensitivity value
        inline constexpr uintptr_t InputObject        = 0xE8;         // pointer to the mouse input object
        inline constexpr uintptr_t InputObject2       = 0xF8;         // pointer to a second mouse input object
        inline constexpr uintptr_t MousePosition      = 0xBC;         // current mouse position
    }

    // PlayerConfigurer: player configuration object
    namespace PlayerConfigurer
    {
        inline constexpr uintptr_t Pointer = 0x0;          // RVA of the global PlayerConfigurer pointer (module base + value)
    }

    // Instance: base class of everything in the game tree
    namespace Instance
    {
        inline constexpr uintptr_t This            = 0x8;          // pointer to the instance itself (self reference)
        inline constexpr uintptr_t NameContainer   = 0x68;         // pointer to the object that holds the name string
        inline constexpr uintptr_t Name            = 0x0;          // name string (offset used with NameContainer, 0 means the string is at the start of the container)
        inline constexpr uintptr_t ChildrenStart   = 0x70;         // pointer to the children list of the instance
        inline constexpr uintptr_t ChildrenEnd     = 0x8;          // offset from the children list to its end pointer
        inline constexpr uintptr_t Parent          = 0x60;         // pointer to the parent instance
        inline constexpr uintptr_t ClassDescriptor = 0x18;         // pointer to the class descriptor of the instance
        inline constexpr uintptr_t ClassName       = 0x8;          // class name string, offset inside the class descriptor
        inline constexpr uintptr_t ClassBase       = 0x1B8;        // class descriptor field that leads to the base class data (exact meaning not documented here)
    }

    // Misc: small shared fields used by several classes
    namespace Misc
    {
        inline constexpr uintptr_t StringLength = 0x10;         // length field of a Roblox string
        inline constexpr uintptr_t Adornee      = 0xD8;         // Adornee property pointer
        inline constexpr uintptr_t Value        = 0xA0;         // Value field of value objects (IntValue, StringValue ...)
        inline constexpr uintptr_t AnimationId  = 0xA8;         // AnimationId string of an Animation instance
    }

    // HandleAdornment: HandleAdornment instance
    namespace HandleAdornment
    {
        inline constexpr uintptr_t CFrame = 0x100;        // CFrame of the adornment
    }

    // DataModel: root of the game tree (game)
    namespace DataModel
    {
        inline constexpr uintptr_t PlaceId        = 0x0;          // PlaceId of the running place
        inline constexpr uintptr_t GameId         = 0x0;          // GameId (universe id)
        inline constexpr uintptr_t CreatorId      = 0x0;          // CreatorId of the place
        inline constexpr uintptr_t GameLoaded     = 0x5B8;        // flag that is set once the game finished loading
        inline constexpr uintptr_t JobId          = 0x108;        // server JobId string
        inline constexpr uintptr_t Workspace      = 0x168;        // pointer to the Workspace service
        inline constexpr uintptr_t ScriptContext  = 0x440;        // pointer to the ScriptContext service
        inline constexpr uintptr_t PlaceVersion   = 0x1BC;        // PlaceVersion of the running place
        inline constexpr uintptr_t ServerIP       = 0x5A0;        // server address field
        inline constexpr uintptr_t ToRenderView1  = 0x1D8;        // first step of the pointer chain DataModel -> RenderView
        inline constexpr uintptr_t ToRenderView2  = 0x8;          // second step of the pointer chain DataModel -> RenderView
        inline constexpr uintptr_t ToRenderView3  = 0x28;         // third step of the pointer chain DataModel -> RenderView
        inline constexpr uintptr_t PrimitiveCount = 0x1A5;        // number of primitives (parts) counted by the engine
    }

    // RunService: RunService (frame events)
    namespace RunService
    {
        inline constexpr uintptr_t HeartbeatTask = 0x1F8;        // pointer to the heartbeat task
        inline constexpr uintptr_t HeartbeatFPS  = 0xDC;         // heartbeat rate value
    }

    // RenderJob: RenderJob object of the TaskScheduler
    namespace RenderJob
    {
        inline constexpr uintptr_t RenderView    = 0x1E0;        // pointer to the RenderView held by the job
        inline constexpr uintptr_t FakeDataModel = 0x38;         // pointer to the FakeDataModel held by the job
        inline constexpr uintptr_t RealDataModel = 0x1F0;        // pointer to the real DataModel held by the job
    }

    // Workspace: Workspace service (the 3D world)
    namespace Workspace
    {
        inline constexpr uintptr_t World               = 0x408;        // pointer to the physics World object
        inline constexpr uintptr_t ReadOnlyGravity     = 0x9F8;        // gravity value shown to scripts (read only)
        inline constexpr uintptr_t DistributedGameTime = 0x4C8;        // DistributedGameTime property
        inline constexpr uintptr_t CurrentCamera       = 0x4B0;        // pointer to the CurrentCamera
    }

    // World: physics world
    namespace World
    {
        inline constexpr uintptr_t Gravity                  = 0x210;        // gravity value (studs per second squared)
        inline constexpr uintptr_t worldStepsPerSec         = 0x870;        // physics steps per second
        inline constexpr uintptr_t FallenPartsDestroyHeight = 0x204;        // height below which parts are destroyed
        inline constexpr uintptr_t AirProperties            = 0x228;        // pointer to the AirProperties object
        inline constexpr uintptr_t Primitives               = 0x298;        // list of primitives (parts) in the world
    }

    // AirProperties: air settings of the world
    namespace AirProperties
    {
        inline constexpr uintptr_t AirDensity = 0x18;         // air density
        inline constexpr uintptr_t GlobalWind = 0x3C;         // global wind vector
    }

    // Terrain: Terrain instance properties
    namespace Terrain
    {
        inline constexpr uintptr_t GrassLength       = 0x1D8;        // GrassLength property
        inline constexpr uintptr_t WaterReflectance  = 0x1E0;        // WaterReflectance property
        inline constexpr uintptr_t WaterTransparency = 0x1E4;        // WaterTransparency property
        inline constexpr uintptr_t WaterWaveSize     = 0x1E8;        // WaterWaveSize property
        inline constexpr uintptr_t WaterWaveSpeed    = 0x1EC;        // WaterWaveSpeed property
        inline constexpr uintptr_t WaterColor        = 0x1C8;        // WaterColor property
        inline constexpr uintptr_t MaterialColors    = 0x4A8;        // pointer to the table with one color per terrain material
    }

    // MaterialColors: terrain color per material (Color3)
    namespace MaterialColors
    {
        inline constexpr uintptr_t Asphalt     = 0x30;         // terrain color of the Asphalt material
        inline constexpr uintptr_t Basalt      = 0x27;         // terrain color of the Basalt material
        inline constexpr uintptr_t Brick       = 0xF;          // terrain color of the Brick material
        inline constexpr uintptr_t Cobblestone = 0x33;         // terrain color of the Cobblestone material
        inline constexpr uintptr_t Concrete    = 0xC;          // terrain color of the Concrete material
        inline constexpr uintptr_t CrackedLava = 0x2D;         // terrain color of the CrackedLava material
        inline constexpr uintptr_t Glacier     = 0x1B;         // terrain color of the Glacier material
        inline constexpr uintptr_t Grass       = 0x6;          // terrain color of the Grass material
        inline constexpr uintptr_t Ground      = 0x2A;         // terrain color of the Ground material
        inline constexpr uintptr_t Ice         = 0x36;         // terrain color of the Ice material
        inline constexpr uintptr_t LeafyGrass  = 0x39;         // terrain color of the LeafyGrass material
        inline constexpr uintptr_t Limestone   = 0x3F;         // terrain color of the Limestone material
        inline constexpr uintptr_t Mud         = 0x24;         // terrain color of the Mud material
        inline constexpr uintptr_t Pavement    = 0x42;         // terrain color of the Pavement material
        inline constexpr uintptr_t Rock        = 0x18;         // terrain color of the Rock material
        inline constexpr uintptr_t Salt        = 0x3C;         // terrain color of the Salt material
        inline constexpr uintptr_t Sand        = 0x12;         // terrain color of the Sand material
        inline constexpr uintptr_t Sandstone   = 0x21;         // terrain color of the Sandstone material
        inline constexpr uintptr_t Slate       = 0x9;          // terrain color of the Slate material
        inline constexpr uintptr_t Snow        = 0x1E;         // terrain color of the Snow material
        inline constexpr uintptr_t WoodPlanks  = 0x15;         // terrain color of the WoodPlanks material
    }

    // Sound: Sound instance
    namespace Sound
    {
        inline constexpr uintptr_t SoundId            = 0xB0;         // SoundId string
        inline constexpr uintptr_t RollOffMaxDistance = 0x100;        // RollOffMaxDistance property
        inline constexpr uintptr_t RollOffMinDistance = 0x104;        // RollOffMinDistance property
        inline constexpr uintptr_t PlaybackSpeed      = 0xFC;         // PlaybackSpeed property
        inline constexpr uintptr_t Volume             = 0x110;        // Volume property
        inline constexpr uintptr_t SoundGroup         = 0xD0;         // pointer to the SoundGroup
        inline constexpr uintptr_t IsPlaying          = 0x118;        // flag, true while the sound is playing
        inline constexpr uintptr_t Looped             = 0x115;        // Looped property
    }

    // SpawnLocation: SpawnLocation part
    namespace SpawnLocation
    {
        inline constexpr uintptr_t AllowTeamChangeOnTouch = 0x3D;         // AllowTeamChangeOnTouch property
        inline constexpr uintptr_t Enabled                = 0x1D9;        // Enabled property
        inline constexpr uintptr_t Neutral                = 0x1DA;        // Neutral property
        inline constexpr uintptr_t ForcefieldDuration     = 0x1D0;        // ForcefieldDuration property
        inline constexpr uintptr_t TeamColor              = 0x1D4;        // TeamColor property
    }

    // SurfaceAppearance: SurfaceAppearance (PBR textures)
    namespace SurfaceAppearance
    {
        inline constexpr uintptr_t AlphaMode           = 0x1D8;        // AlphaMode property
        inline constexpr uintptr_t Color               = 0x1C0;        // Color property
        inline constexpr uintptr_t ColorMap            = 0xB0;         // ColorMap texture id
        inline constexpr uintptr_t EmissiveMaskContent = 0xE0;         // emissive mask texture
        inline constexpr uintptr_t EmissiveStrength    = 0x1DC;        // EmissiveStrength property
        inline constexpr uintptr_t EmissiveTint        = 0x1CC;        // EmissiveTint property
        inline constexpr uintptr_t MetalnessMap        = 0x110;        // MetalnessMap texture id
        inline constexpr uintptr_t NormalMap           = 0x140;        // NormalMap texture id
        inline constexpr uintptr_t RoughnessMap        = 0x170;        // RoughnessMap texture id
    }

    // ParticleEmitter: ParticleEmitter instance
    namespace ParticleEmitter
    {
        inline constexpr uintptr_t Brightness          = 0x544;        // Brightness property
        inline constexpr uintptr_t LightEmission       = 0x560;        // LightEmission property
        inline constexpr uintptr_t LightInfluence      = 0x564;        // LightInfluence property
        inline constexpr uintptr_t Texture             = 0x498;        // Texture string
        inline constexpr uintptr_t ZOffset             = 0x58C;        // ZOffset property
        inline constexpr uintptr_t Lifetime            = 0x50C;        // Lifetime range
        inline constexpr uintptr_t Rate                = 0x570;        // Rate property
        inline constexpr uintptr_t Rotation            = 0x51C;        // Rotation range
        inline constexpr uintptr_t RotSpeed            = 0x514;        // RotSpeed range
        inline constexpr uintptr_t Speed               = 0x524;        // Speed range
        inline constexpr uintptr_t SpreadAngle         = 0x52C;        // SpreadAngle property
        inline constexpr uintptr_t Acceleration        = 0x4E8;        // Acceleration vector
        inline constexpr uintptr_t Drag                = 0x548;        // Drag property
        inline constexpr uintptr_t TimeScale           = 0x584;        // TimeScale property
        inline constexpr uintptr_t VelocityInheritance = 0x588;        // VelocityInheritance property
    }

    // Beam: Beam instance
    namespace Beam
    {
        inline constexpr uintptr_t Brightness     = 0x168;        // Brightness property
        inline constexpr uintptr_t LightEmission  = 0x174;        // LightEmission property
        inline constexpr uintptr_t LightInfluence = 0x178;        // LightInfluence property
        inline constexpr uintptr_t Texture        = 0x128;        // Texture string
        inline constexpr uintptr_t TextureLength  = 0x184;        // TextureLength property
        inline constexpr uintptr_t TextureSpeed   = 0x18C;        // TextureSpeed property
        inline constexpr uintptr_t ZOffset        = 0x198;        // ZOffset property
        inline constexpr uintptr_t Attachment0    = 0x148;        // pointer to Attachment0
        inline constexpr uintptr_t Attachment1    = 0x158;        // pointer to Attachment1
        inline constexpr uintptr_t CurveSize0     = 0x16C;        // CurveSize0 property
        inline constexpr uintptr_t CurveSize1     = 0x170;        // CurveSize1 property
        inline constexpr uintptr_t Width0         = 0x190;        // Width0 property
        inline constexpr uintptr_t Width1         = 0x194;        // Width1 property
    }

    // Player: Player instance (the Players service also holds LocalPlayer)
    namespace Player
    {
        inline constexpr uintptr_t LocalPlayer           = 0x118;        // pointer to the local player, read from the Players service
        inline constexpr uintptr_t UserId                = 0xB8;         // UserId of the player
        inline constexpr uintptr_t DisplayName           = 0x120;        // DisplayName string
        inline constexpr uintptr_t HealthDisplayDistance = 0x3C0;        // HealthDisplayDistance property
        inline constexpr uintptr_t NameDisplayDistance   = 0x3D0;        // NameDisplayDistance property
        inline constexpr uintptr_t ModelInstance         = 0x2D0;        // pointer to the character model of the player
        inline constexpr uintptr_t Team                  = 0x300;        // pointer to the Team of the player
        inline constexpr uintptr_t TeamColor             = 0x3D8;        // TeamColor property
        inline constexpr uintptr_t LocaleId              = 0x0;          // LocaleId string
        inline constexpr uintptr_t AccountAge            = 0x384;        // AccountAge property
        inline constexpr uintptr_t MinZoomDistance       = 0x394;        // camera MinZoomDistance
        inline constexpr uintptr_t MaxZoomDistance       = 0x390;        // camera MaxZoomDistance
        inline constexpr uintptr_t CameraMode            = 0x398;        // CameraMode property
        inline constexpr uintptr_t Mouse                 = 0x1330;       // pointer to the player Mouse object
    }

    // Team: Team instance
    namespace Team
    {
        inline constexpr uintptr_t BrickColor = 0xA0;         // team BrickColor
    }

    // Humanoid: Humanoid instance (character control and health)
    namespace Humanoid
    {
        inline constexpr uintptr_t Health                  = 0x184;        // current health
        inline constexpr uintptr_t MaxHealth               = 0x1A0;        // MaxHealth property
        inline constexpr uintptr_t Walkspeed               = 0x1C8;        // WalkSpeed property
        inline constexpr uintptr_t WalkspeedCheck          = 0x39C;        // walk speed value used by the speed check (mirrors Walkspeed)
        inline constexpr uintptr_t JumpPower               = 0x19C;        // JumpPower property
        inline constexpr uintptr_t JumpHeight              = 0x198;        // JumpHeight property
        inline constexpr uintptr_t HipHeight               = 0x0;          // HipHeight property
        inline constexpr uintptr_t MaxSlopeAngle           = 0x1A4;        // MaxSlopeAngle property
        inline constexpr uintptr_t SeatPart                = 0xF0;         // pointer to the seat the humanoid sits on
        inline constexpr uintptr_t HumanoidRootPart        = 0x460;        // pointer to the HumanoidRootPart
        inline constexpr uintptr_t CameraOffset            = 0x110;        // CameraOffset vector
        inline constexpr uintptr_t HealthDisplayDistance   = 0x17C;        // HealthDisplayDistance property
        inline constexpr uintptr_t NameDisplayDistance     = 0x1A8;        // NameDisplayDistance property
        inline constexpr uintptr_t DisplayDistanceType     = 0x174;        // DisplayDistanceType property
        inline constexpr uintptr_t HealthDisplayType       = 0x180;        // HealthDisplayType property
        inline constexpr uintptr_t NameOcclusion           = 0x1AC;        // NameOcclusion property
        inline constexpr uintptr_t DisplayName             = 0xA0;         // DisplayName string
        inline constexpr uintptr_t MoveDirection           = 0x134;        // MoveDirection vector
        inline constexpr uintptr_t RigType                 = 0x1B8;        // RigType property (R6 or R15)
        inline constexpr uintptr_t Jump                    = 0x1D4;        // Jump flag
        inline constexpr uintptr_t Sit                     = 0x1D6;        // Sit flag
        inline constexpr uintptr_t PlatformStand           = 0x1D5;        // PlatformStand flag
        inline constexpr uintptr_t UseJumpPower            = 0x1D9;        // UseJumpPower flag
        inline constexpr uintptr_t AutomaticScalingEnabled = 0x1CE;        // AutomaticScalingEnabled flag
        inline constexpr uintptr_t BreakJointsOnDeath      = 0x1D0;        // BreakJointsOnDeath flag
        inline constexpr uintptr_t EvaluateStateMachine    = 0x1D1;        // EvaluateStateMachine flag
        inline constexpr uintptr_t RequiresNeck            = 0x1D6;        // RequiresNeck flag
        inline constexpr uintptr_t AutoJumpEnabled         = 0x1CC;        // AutoJumpEnabled flag
        inline constexpr uintptr_t AutoRotate              = 0x1CD;        // AutoRotate flag
        inline constexpr uintptr_t IsWalking               = 0xA3E;        // flag, true while the humanoid walks
        inline constexpr uintptr_t MoveToPoint             = 0x158;        // MoveTo target point
        inline constexpr uintptr_t MoveToPart              = 0x100;        // MoveTo target part
        inline constexpr uintptr_t WalkTimer               = 0x0;          // internal walk timer
        inline constexpr uintptr_t HumanoidState           = 0x8A8;        // pointer to the current state object
        inline constexpr uintptr_t HumanoidStateID         = 0x20;         // state id field of the current humanoid state
        inline constexpr uintptr_t FloorMaterial           = 0x178;        // material of the floor under the humanoid
        inline constexpr uintptr_t TargetPoint             = 0x140;        // target point of the humanoid
        inline constexpr uintptr_t PlatformStatePointer    = 0x834894C4;   // internal pointer to the platform state
    }

    // Seat: Seat part
    namespace Seat
    {
        inline constexpr uintptr_t Occupant = 0x200;        // pointer to the humanoid sitting in the seat
    }

    // VehicleSeat: VehicleSeat part
    namespace VehicleSeat
    {
        inline constexpr uintptr_t MaxSpeed      = 0x210;        // MaxSpeed property
        inline constexpr uintptr_t SteerFloat    = 0x214;        // current steering input
        inline constexpr uintptr_t ThrottleFloat = 0x218;        // current throttle input
        inline constexpr uintptr_t Torque        = 0x21C;        // Torque property
        inline constexpr uintptr_t TurnSpeed     = 0x220;        // TurnSpeed property
    }

    // StatsItem: StatsItem (value item)
    namespace StatsItem
    {
        inline constexpr uintptr_t Value = 0x98;         // value of the item
    }

    // Tool: Tool instance
    namespace Tool
    {
        inline constexpr uintptr_t Tooltip              = 0x458;        // ToolTip string
        inline constexpr uintptr_t TextureId            = 0x350;        // TextureId string
        inline constexpr uintptr_t Grip                 = 0x49C;        // Grip CFrame
        inline constexpr uintptr_t Enabled              = 0x4A9;        // Enabled flag
        inline constexpr uintptr_t CanBeDropped         = 0x4A8;        // CanBeDropped flag
        inline constexpr uintptr_t ManualActivationOnly = 0x4AA;        // ManualActivationOnly flag
        inline constexpr uintptr_t RequiresHandle       = 0x95;         // RequiresHandle flag
    }

    // Clothing: Shirt / Pants / ShirtGraphic
    namespace Clothing
    {
        inline constexpr uintptr_t Template = 0xE8;         // template texture id
        inline constexpr uintptr_t Color3   = 0x108;        // Color3 tint
    }

    // CharacterMesh: CharacterMesh instance
    namespace CharacterMesh
    {
        inline constexpr uintptr_t BaseTextureId    = 0xB0;         // BaseTextureId
        inline constexpr uintptr_t OverlayTextureId = 0x110;        // OverlayTextureId
        inline constexpr uintptr_t MeshId           = 0xE0;         // MeshId
        inline constexpr uintptr_t BodyPart         = 0x130;        // BodyPart property
    }

    // Camera: Camera instance (the CurrentCamera of the Workspace)
    namespace Camera
    {
        inline constexpr uintptr_t Position        = 0x0;          // camera position (3 floats)
        inline constexpr uintptr_t Rotation        = 0x0;          // camera rotation (3x3 matrix, 9 floats)
        inline constexpr uintptr_t CameraSubject   = 0xB0;         // pointer to the subject the camera follows (usually the Humanoid)
        inline constexpr uintptr_t FieldOfView     = 0x128;        // field of view in degrees
        inline constexpr uintptr_t ImagePlaneDepth = 0x2D4;        // depth of the image plane (derived from the field of view)
        inline constexpr uintptr_t CameraType      = 0x120;        // CameraType property
        inline constexpr uintptr_t Viewport        = 0x284;        // viewport field of the camera
        inline constexpr uintptr_t ViewportSize    = 0x2C4;        // viewport size in pixels
    }

    // BasePart: BasePart (Part, MeshPart ...)
    namespace BasePart
    {
        inline constexpr uintptr_t Primitive    = 0x178;        // pointer to the physics Primitive of the part
        inline constexpr uintptr_t Transparency = 0x118;        // Transparency property (0 to 1)
        inline constexpr uintptr_t Color3       = 0x11C;        // Color3 of the part
        inline constexpr uintptr_t Shape        = 0x1C0;        // Shape property
        inline constexpr uintptr_t Massless     = 0x122;        // Massless flag
        inline constexpr uintptr_t CastShadow   = 0x120;        // CastShadow flag
        inline constexpr uintptr_t Locked       = 0x121;        // Locked flag
        inline constexpr uintptr_t Reflectance  = 0xF4;         // Reflectance property
    }

    // Primitive: physics primitive of a part (position, size, flags)
    namespace Primitive
    {
        inline constexpr uintptr_t Position                = 0xD4;         // position of the part (3 floats)
        inline constexpr uintptr_t Validate                = 0x6;          // internal validity field of the primitive (exact meaning not documented here)
        inline constexpr uintptr_t Owner                   = 0x220;        // owner field of the primitive (network ownership)
        inline constexpr uintptr_t Size                    = 0x1C4;        // size of the part (3 floats)
        inline constexpr uintptr_t Rotation                = 0xB0;         // rotation of the part (3x3 matrix, 9 floats)
        inline constexpr uintptr_t Flags                   = 0x1BE;        // byte with the part flags, see the PrimitiveFlags masks
        inline constexpr uintptr_t Material                = 0x256;        // Material property
        inline constexpr uintptr_t AssemblyLinearVelocity  = 0xE0;         // linear velocity of the assembly
        inline constexpr uintptr_t AssemblyAngularVelocity = 0xEC;         // angular velocity of the assembly
    }

    // PrimitiveFlags: bit MASKS inside Primitive.Flags (these are bit values, not offsets)
    namespace PrimitiveFlags
    {
        inline constexpr uintptr_t Anchored   = 0x2;          // bit mask of the Anchored flag
        inline constexpr uintptr_t CanCollide = 0x8;          // bit mask of the CanCollide flag
        inline constexpr uintptr_t CanTouch   = 0x10;         // bit mask of the CanTouch flag
        inline constexpr uintptr_t CanQuery   = 0x20;         // bit mask of the CanQuery flag
    }

    // MeshPart: MeshPart instance
    namespace MeshPart
    {
        inline constexpr uintptr_t MeshId   = 0x310;        // MeshId string
        inline constexpr uintptr_t Texture  = 0x340;        // TextureID string
        inline constexpr uintptr_t MeshSize = 0x208;        // original size of the mesh
    }

    // Model: Model instance
    namespace Model
    {
        inline constexpr uintptr_t PrimaryPart = 0x248;        // pointer to the PrimaryPart
        inline constexpr uintptr_t Scale       = 0x134;        // Scale of the model
    }

    // SpecialMesh: SpecialMesh instance
    namespace SpecialMesh
    {
        inline constexpr uintptr_t Scale  = 0xAC;         // Scale vector
        inline constexpr uintptr_t MeshId = 0xE0;         // MeshId string
    }

    // Attachment: Attachment instance
    namespace Attachment
    {
        inline constexpr uintptr_t Position = 0xAC;         // position relative to the parent part
    }

    // JointInstance: Motor6D / Weld (joint)
    namespace JointInstance
    {
        inline constexpr uintptr_t Part0 = 0x100;        // pointer to Part0
        inline constexpr uintptr_t Part1 = 0x110;        // pointer to Part1
    }

    // WeldConstraint: WeldConstraint instance
    namespace WeldConstraint
    {
        inline constexpr uintptr_t Part0 = 0xA0;         // pointer to Part0
        inline constexpr uintptr_t Part1 = 0xB0;         // pointer to Part1
    }

    // UnionOperation: UnionOperation instance
    namespace UnionOperation
    {
        inline constexpr uintptr_t AssetId = 0x310;        // AssetId of the union
    }

    // PlayerMouse: PlayerMouse instance
    namespace PlayerMouse
    {
        inline constexpr uintptr_t Workspace = 0x138;        // pointer to the Workspace seen by the mouse
        inline constexpr uintptr_t Icon      = 0xB0;         // Icon string
    }

    // GuiObject: GuiObject (UI elements)
    namespace GuiObject
    {
        inline constexpr uintptr_t ScreenGui_Enabled      = 0x0;          // Enabled flag of a ScreenGui
        inline constexpr uintptr_t Position               = 0x2A8;        // UI position
        inline constexpr uintptr_t Size                   = 0x2C8;        // UI size
        inline constexpr uintptr_t Visible                = 0x72D;        // Visible flag
        inline constexpr uintptr_t Image                  = 0x670;        // Image string
        inline constexpr uintptr_t Text                   = 0xA30;        // Text string
        inline constexpr uintptr_t RichText               = 0x7C8;        // RichText flag
        inline constexpr uintptr_t BackgroundColor3       = 0x2D8;        // BackgroundColor3
        inline constexpr uintptr_t BorderColor3           = 0x2E4;        // BorderColor3
        inline constexpr uintptr_t TextColor3             = 0xAE0;        // TextColor3
        inline constexpr uintptr_t LayoutOrder            = 0x314;        // LayoutOrder
        inline constexpr uintptr_t ZIndex                 = 0x33C;        // ZIndex
        inline constexpr uintptr_t BackgroundTransparency = 0x2E4;        // BackgroundTransparency
        inline constexpr uintptr_t Rotation               = 0xD0;         // UI rotation
    }

    // GuiBase2D: GuiBase2D (absolute UI values)
    namespace GuiBase2D
    {
        inline constexpr uintptr_t AbsoluteSize     = 0x0;          // AbsoluteSize on screen
        inline constexpr uintptr_t AbsolutePosition = 0xF4;         // AbsolutePosition on screen
        inline constexpr uintptr_t AbsoluteRotation = 0xD0;         // AbsoluteRotation on screen
    }

    // UserInputService: UserInputService
    namespace UserInputService
    {
        inline constexpr uintptr_t WindowInputState = 0x288;        // pointer to the window input state
    }

    // WindowInputState: window input state
    namespace WindowInputState
    {
        inline constexpr uintptr_t CurrentTextBox = 0x48;         // pointer to the TextBox that has focus
        inline constexpr uintptr_t CapsLock       = 0x40;         // Caps Lock state
    }

    // Textures: texture fields
    namespace Textures
    {
        inline constexpr uintptr_t Decal_Texture   = 0x1C8;        // Texture string of a Decal
        inline constexpr uintptr_t Texture_Texture = 0x1C8;        // Texture string of a Texture
    }

    // Lighting: Lighting service
    namespace Lighting
    {
        inline constexpr uintptr_t ClockTime                = 0xB4;         // ClockTime property
        inline constexpr uintptr_t Brightness               = 0x104;        // Brightness property
        inline constexpr uintptr_t EnvironmentDiffuseScale  = 0x108;        // EnvironmentDiffuseScale property
        inline constexpr uintptr_t EnvironmentSpecularScale = 0x10C;        // EnvironmentSpecularScale property
        inline constexpr uintptr_t FogStart                 = 0x11C;        // FogStart property
        inline constexpr uintptr_t FogEnd                   = 0x118;        // FogEnd property
        inline constexpr uintptr_t FogColor                 = 0xE0;         // FogColor property
        inline constexpr uintptr_t Ambient                  = 0xBC;         // Ambient color
        inline constexpr uintptr_t OutdoorAmbient           = 0xEC;         // OutdoorAmbient color
        inline constexpr uintptr_t ColorShift_Bottom        = 0xC8;         // ColorShift_Bottom color
        inline constexpr uintptr_t ColorShift_Top           = 0xD4;         // ColorShift_Top color
        inline constexpr uintptr_t ExposureCompensation     = 0x110;        // ExposureCompensation property
        inline constexpr uintptr_t GeographicLatitude       = 0x120;        // GeographicLatitude property
        inline constexpr uintptr_t LightColor               = 0x150;        // light color computed by the engine
        inline constexpr uintptr_t GradientTop              = 0x144;        // sky gradient top color computed by the engine
        inline constexpr uintptr_t LightDirection           = 0x15C;        // light direction computed by the engine
        inline constexpr uintptr_t GradientBottom           = 0x184;        // sky gradient bottom color computed by the engine
        inline constexpr uintptr_t GlobalShadows            = 0x136;        // GlobalShadows flag
        inline constexpr uintptr_t MoonPosition             = 0x178;        // moon position computed by the engine
        inline constexpr uintptr_t SunPosition              = 0x16C;        // sun position computed by the engine
        inline constexpr uintptr_t Source                   = 0x168;        // lighting source field
        inline constexpr uintptr_t Sky                      = 0x1BC;        // pointer to the Sky instance
    }

    // Sky: Sky instance
    namespace Sky
    {
        inline constexpr uintptr_t SkyboxBk          = 0xE0;         // SkyboxBk texture
        inline constexpr uintptr_t SkyboxDn          = 0x110;        // SkyboxDn texture
        inline constexpr uintptr_t SkyboxFt          = 0x140;        // SkyboxFt texture
        inline constexpr uintptr_t SkyboxLf          = 0x170;        // SkyboxLf texture
        inline constexpr uintptr_t SkyboxRt          = 0x1A0;        // SkyboxRt texture
        inline constexpr uintptr_t SkyboxUp          = 0x1D0;        // SkyboxUp texture
        inline constexpr uintptr_t SunAngularSize    = 0x224;        // SunAngularSize property
        inline constexpr uintptr_t MoonAngularSize   = 0x22C;        // MoonAngularSize property
        inline constexpr uintptr_t SunTextureId      = 0x200;        // SunTextureId string
        inline constexpr uintptr_t MoonTextureId     = 0xB0;         // MoonTextureId string
        inline constexpr uintptr_t SkyboxOrientation = 0x220;        // SkyboxOrientation property
        inline constexpr uintptr_t StarCount         = 0x230;        // StarCount property
    }

    // Atmosphere: Atmosphere instance
    namespace Atmosphere
    {
        inline constexpr uintptr_t Density = 0xB8;         // Density property
        inline constexpr uintptr_t Offset  = 0xC4;         // Offset property
        inline constexpr uintptr_t Color   = 0xA0;         // Color property
        inline constexpr uintptr_t Decay   = 0xAC;         // Decay color
        inline constexpr uintptr_t Glare   = 0xBC;         // Glare property
        inline constexpr uintptr_t Haze    = 0xC0;         // Haze property
    }

    // BloomEffect: BloomEffect instance
    namespace BloomEffect
    {
        inline constexpr uintptr_t Intensity = 0xA0;         // Intensity property
        inline constexpr uintptr_t Size      = 0xA4;         // Size property
        inline constexpr uintptr_t Threshold = 0xA8;         // Threshold property
        inline constexpr uintptr_t Enabled   = 0x98;         // Enabled flag
    }

    // DepthOfFieldEffect: DepthOfFieldEffect instance
    namespace DepthOfFieldEffect
    {
        inline constexpr uintptr_t FocusDistance = 0xA4;         // FocusDistance property
        inline constexpr uintptr_t FarIntensity  = 0xA0;         // FarIntensity property
        inline constexpr uintptr_t NearIntensity = 0xAC;         // NearIntensity property
        inline constexpr uintptr_t InFocusRadius = 0xA8;         // InFocusRadius property
        inline constexpr uintptr_t Enabled       = 0x98;         // Enabled flag
    }

    // SunRaysEffect: SunRaysEffect instance
    namespace SunRaysEffect
    {
        inline constexpr uintptr_t Intensity = 0xA0;         // Intensity property
        inline constexpr uintptr_t Spread    = 0xA4;         // Spread property
        inline constexpr uintptr_t Enabled   = 0x98;         // Enabled flag
    }

    // ColorCorrectionEffect: ColorCorrectionEffect instance
    namespace ColorCorrectionEffect
    {
        inline constexpr uintptr_t Brightness = 0xDC;         // Brightness property
        inline constexpr uintptr_t Contrast   = 0xE4;         // Contrast property
        inline constexpr uintptr_t TintColor  = 0xD0;         // TintColor property
        inline constexpr uintptr_t Enabled    = 0x98;         // Enabled flag
    }

    // ColorGradingEffect: ColorGradingEffect instance
    namespace ColorGradingEffect
    {
        inline constexpr uintptr_t TonemapperPreset = 0xA0;         // TonemapperPreset property
        inline constexpr uintptr_t Enabled          = 0x98;         // Enabled flag
    }

    // BlurEffect: BlurEffect instance
    namespace BlurEffect
    {
        inline constexpr uintptr_t Size    = 0xA0;         // Size property
        inline constexpr uintptr_t Enabled = 0x98;         // Enabled flag
    }

    // ProximityPrompt: ProximityPrompt instance
    namespace ProximityPrompt
    {
        inline constexpr uintptr_t ActionText            = 0x98;         // ActionText string
        inline constexpr uintptr_t ObjectText            = 0xB8;         // ObjectText string
        inline constexpr uintptr_t HoldDuration          = 0x108;        // HoldDuration property
        inline constexpr uintptr_t MaxActivationDistance = 0x110;        // MaxActivationDistance property
        inline constexpr uintptr_t KeyCode               = 0x10C;        // KeyboardKeyCode property
        inline constexpr uintptr_t GamepadKeyCode        = 0x104;        // GamepadKeyCode property
        inline constexpr uintptr_t Enabled               = 0x11E;        // Enabled flag
        inline constexpr uintptr_t RequiresLineOfSight   = 0x11F;        // RequiresLineOfSight flag
    }

    // ClickDetector: ClickDetector instance
    namespace ClickDetector
    {
        inline constexpr uintptr_t MaxActivationDistance = 0xD0;         // MaxActivationDistance property
        inline constexpr uintptr_t MouseIcon             = 0xB0;         // MouseIcon string
    }

    // DragDetector: DragDetector instance
    namespace DragDetector
    {
        inline constexpr uintptr_t ReferenceInstance     = 0x1B8;        // pointer to the ReferenceInstance
        inline constexpr uintptr_t MaxActivationDistance = 0xD0;         // MaxActivationDistance property
        inline constexpr uintptr_t MaxDragAngle          = 0x270;        // MaxDragAngle property
        inline constexpr uintptr_t MaxDragTranslation    = 0x234;        // MaxDragTranslation property
        inline constexpr uintptr_t MinDragAngle          = 0x27C;        // MinDragAngle property
        inline constexpr uintptr_t MinDragTranslation    = 0x240;        // MinDragTranslation property
        inline constexpr uintptr_t ActivatedCursorIcon   = 0x188;        // ActivatedCursorIcon string
        inline constexpr uintptr_t CursorIcon            = 0xB0;         // CursorIcon string
        inline constexpr uintptr_t MaxForce              = 0x274;        // MaxForce property
        inline constexpr uintptr_t MaxTorque             = 0x278;        // MaxTorque property
        inline constexpr uintptr_t Responsiveness        = 0x288;        // Responsiveness property
    }

    // AnimationTrack: AnimationTrack (a playing or loaded animation)
    namespace AnimationTrack
    {
        inline constexpr uintptr_t Animation    = 0xA0;         // pointer to the Animation instance of the track
        inline constexpr uintptr_t Animator     = 0xF8;         // pointer to the Animator that owns the track
        inline constexpr uintptr_t Speed        = 0xBC;         // playback speed
        inline constexpr uintptr_t TimePosition = 0xC0;         // current time position in seconds
        inline constexpr uintptr_t Looped       = 0xCD;         // Looped flag
        inline constexpr uintptr_t IsPlaying    = 0xA48;        // flag, true while the track is playing
    }

    // Animator: Animator instance
    namespace Animator
    {
        inline constexpr uintptr_t ActiveAnimations = 0x920;        // pointer to the list of active animation tracks
    }

    // LocalScript: LocalScript instance
    namespace LocalScript
    {
        inline constexpr uintptr_t GUID     = 0xB8;         // script guid string
        inline constexpr uintptr_t Hash     = 0x188;        // hash of the script source
        inline constexpr uintptr_t ByteCode = 0x0;          // pointer to the compiled bytecode object
    }

    // ByteCode: compiled script bytecode object
    namespace ByteCode
    {
        inline constexpr uintptr_t Size    = 0x28;         // size of the bytecode
        inline constexpr uintptr_t Pointer = 0x18;         // pointer to the bytecode data
    }

    // Script: Script instance
    namespace Script
    {
        inline constexpr uintptr_t GUID     = 0xB8;         // script guid string
        inline constexpr uintptr_t Hash     = 0x188;        // hash of the script source
        inline constexpr uintptr_t ByteCode = 0x0;          // pointer to the compiled bytecode object
    }

    // MeshContentProvider: mesh cache owner
    namespace MeshContentProvider
    {
        inline constexpr uintptr_t LRUHolder = 0xC0;         // pointer to the LRU cache holder
    }

    // LRUHolder: mesh LRU cache holder
    namespace LRUHolder
    {
        inline constexpr uintptr_t MemEnforcedLRUCache = 0x20;         // pointer to the memory-limited LRU cache
    }

    // MemEnforcedLRUCache: memory-limited LRU cache
    namespace MemEnforcedLRUCache
    {
        inline constexpr uintptr_t Head = 0x8;          // pointer to the first node of the cache list
    }

    // LRUNode: node of the mesh cache list
    namespace LRUNode
    {
        inline constexpr uintptr_t Next       = 0x0;          // pointer to the next node
        inline constexpr uintptr_t AssetID    = 0x10;         // asset id of the cached mesh
        inline constexpr uintptr_t CachedItem = 0x38;         // pointer to the cached item
    }

    // CachedItem: cached mesh item
    namespace CachedItem
    {
        inline constexpr uintptr_t FileMeshData = 0x28;         // pointer to the FileMeshData of the mesh
    }

    // FileMeshData: parsed mesh data
    namespace FileMeshData
    {
        inline constexpr uintptr_t AABBMin     = 0x180;        // minimum corner of the bounding box
        inline constexpr uintptr_t AABBMax     = 0x18C;        // maximum corner of the bounding box
        inline constexpr uintptr_t Vertices    = 0x0;          // pointer to the first vertex
        inline constexpr uintptr_t VerticesEnd = 0x8;          // pointer to the end of the vertices
        inline constexpr uintptr_t Faces       = 0x30;         // pointer to the first face
        inline constexpr uintptr_t FacesEnd    = 0x38;         // pointer to the end of the faces
    }
}
