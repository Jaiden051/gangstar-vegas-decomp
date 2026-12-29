#pragma once
// Wave 28A GameSwf Phase 2 Zero-PCH Classes (28A-5..6 Character & Render)
// Auto-verified against v1.8.2f x86 libGangstar4.so (sizeof, alignof, dsize, _ZTV).

#include <cstddef>
#include <cstdint>
#include "gameswf/GameSwfASTypes.h"

namespace gameswf {

// gameswf::RenderHandler (sizeof=360, dsize=360, align=4, ztv=180 B)
class RenderHandler {
public:
    struct Self { uint8_t opaque[256]; };

    RenderHandler() = default;
    virtual ~RenderHandler();
    virtual intptr_t createBitmapInfo(const void *) = 0; // [2]
    virtual G4Sret64 createBitmapInfoParams(const void *) = 0; // [3]
    virtual intptr_t beginDisplay(uint32_t, int32_t, int32_t, int32_t, int32_t, float, float, float, float) = 0; // [4]
    virtual intptr_t endDisplay() = 0; // [5]
    virtual void beginEffect(); // [6]
    virtual intptr_t endEffect(const void *, const void *); // [7]
    virtual void setTargetImpl(void *) = 0; // [8]
    virtual void clearFrameBuffer() = 0; // [9]
    virtual void readFrameBuffer(int32_t, int32_t, int32_t, int32_t, void *) = 0; // [10]
    virtual intptr_t setRenderMode(int32_t); // [11]
    virtual intptr_t setBufferCapacity(int32_t, int32_t) = 0; // [12]
    virtual intptr_t setContext(void *) = 0; // [13]
    virtual intptr_t setRoot(void *); // [14]
    virtual intptr_t setBlendModeImpl(int32_t) = 0; // [15]
    virtual intptr_t setMatrixImpl(const void *) = 0; // [16]
    virtual intptr_t setCxFormImpl(const void *) = 0; // [17]
    virtual intptr_t fillStyleColorImpl(int32_t, const void *) = 0; // [18]
    virtual intptr_t fillStyleBitmapImpl(int32_t, void *, const void *, int32_t) = 0; // [19]
    virtual intptr_t lineStyleColorImpl(uint32_t) = 0; // [20]
    virtual intptr_t lineStyleWidthImpl(float) = 0; // [21]
    virtual intptr_t drawImpl(const void *) = 0; // [22]
    virtual intptr_t v_draw(void *, void *) = 0; // [23]
    virtual intptr_t pushTransform(const void *, void *); // [24]
    virtual void popTransform(); // [25]
    virtual intptr_t setCamera(float, const void *); // [26]
    virtual intptr_t drawBitmap(const void *, void *, const void *, const void *, uint32_t) = 0; // [27]
    virtual intptr_t drawVideoBitmap(const void *, void *, void *, void *, const void *, const void *, uint32_t); // [28]
    virtual intptr_t drawAlphaMask(const void *, void *, const void *, const void *, const void *, const void *); // [29]
    virtual intptr_t beginSubmitMaskImpl() = 0; // [30]
    virtual intptr_t endSubmitMaskImpl() = 0; // [31]
    virtual intptr_t disableMaskImpl() = 0; // [32]
    virtual void flushImpl(); // [33]
    virtual void renderScreen(int32_t); // [34]
    virtual void setCursor(int32_t); // [35]
    virtual intptr_t isVisible(const void *) = 0; // [36]
    virtual void open() = 0; // [37]
    virtual void reset(); // [38]
    virtual void setOrientation(int32_t); // [39]
    virtual int getOrientation(); // [40]
    virtual void beginDisplayCallback(); // [41]
    virtual void endDisplayCallback(); // [42]

    static int * setCamera(int a1, float a2, int *a3);
    static float * transformPositions(gameswf::RenderHandler::Self *self, gameswf::vector3df::Self *a2, int a3, int a4);
    static gameswf::Point::Self * alignToPixel(gameswf::RenderHandler::Self *self, gameswf::Point::Self **a2, bool a3);
    static int drawMaskedQuad(float *a1, int a2, float *a3);
    static unsigned int flushList(gameswf::RenderHandler::Self *self, gameswf::BatchList::Self *a2);
    static int flush(gameswf::RenderHandler::Self *self);
    static gameswf::Self * draw(gameswf::Root::Self **a1, gameswf::Self *a2);
    static int setClipBound(gameswf::RenderHandler::Self *self, const gameswf::Rect::Self *a2);
    static int beginSubmitMask(gameswf::RenderHandler::Self *self);
    static int endSubmitMask(gameswf::RenderHandler::Self *self);
    static int disableMask(gameswf::Self **self);
    static int setBitmapCache(gameswf::RenderHandler::Self *self, gameswf::BitmapInfo::Self *a2);
    static void endEffect();
    static void setRenderMode();
    static gameswf::RenderHandler::Self * setRoot(gameswf::RenderHandler::Self *self, gameswf::Root::Self *a2);
    static void drawVideoBitmap();
    static void drawAlphaMask();
    static void renderScreen();
    static void setCursor();
    static void setOrientation();
    static char * pushTransform(gameswf::RenderHandler::Self *self, const gameswf::Transform::Self *a2, void *a3) __asm__("_ZN7gameswf13RenderHandler13pushTransformEPNS0_4SelfEPKNS_9Transform4SelfEPNS_9Character4SelfE");
    static void popTransform(gameswf::RenderHandler::Self *self);
    static void Destroy(gameswf::RenderHandler::Self *self);
    static void Destroy_ea10c42c0(gameswf::RenderHandler::Self *self);
    template <typename A1> static inline unsigned int flushList(A1 a1) { return gameswf::RenderHandler::flushList(g4_arg_cast<gameswf::RenderHandler::Self *>(a1), g4_arg_cast<gameswf::BatchList::Self *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(std::is_same<A1, gameswf::RenderHandler::Self *>::value && std::is_same<A2, gameswf::vector3df::Self *>::value && std::is_same<A3, int>::value && std::is_same<A4, int>::value), int>::type = 0> static inline float * transformPositions(A1 a1, A2 a2, A3 a3, A4 a4) { return gameswf::RenderHandler::transformPositions(g4_arg_cast<gameswf::RenderHandler::Self *>(a1), g4_arg_cast<gameswf::vector3df::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::RenderHandler::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gameswf::RenderHandler::Destroy(g4_arg_cast<gameswf::RenderHandler::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::Root::Self **>::value && g4_can_pass<A2, gameswf::Self *>::value)), int>::type = 0> static inline gameswf::Self * draw(A1 a1, A2 a2) { return gameswf::RenderHandler::draw(g4_arg_cast<gameswf::Root::Self **>(a1), g4_arg_cast<gameswf::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::RenderHandler::Self *>::value)), int>::type = 0> static inline int flush(A1 a1) { return gameswf::RenderHandler::flush(g4_arg_cast<gameswf::RenderHandler::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::RenderHandler::Self *>::value && g4_can_pass<A2, gameswf::BatchList::Self *>::value)), int>::type = 0> static inline unsigned int flushList(A1 a1, A2 a2) { return gameswf::RenderHandler::flushList(g4_arg_cast<gameswf::RenderHandler::Self *>(a1), g4_arg_cast<gameswf::BatchList::Self *>(a2)); }

    uint8_t m_rawData[356]; // +4..+359
};

// gameswf::render_handler_glitch (sizeof=2848, dsize=2848, align=4, ztv=180 B)
class render_handler_glitch : public ::gameswf::RenderHandler {
public:
    struct Self { uint8_t opaque[256]; };
    struct FillStyle {
        struct Self { uint8_t opaque[256]; };
        static int16_t apply(gameswf::render_handler_glitch::FillStyle::Self *self, glitch::video::IVideoDriver::Self *a2, gameswf::BufferedRenderer::Self *a3, const gameswf::Matrix::Self *a4, float a5, const gameswf::Point::Self *a6, const bool *a7, Vertex *a8, int a9);
    };
    struct PostProcessChain;

    render_handler_glitch() = default;
    ~render_handler_glitch() override;
    intptr_t createBitmapInfo(const void *) override; // [2]
    G4Sret64 createBitmapInfoParams(const void *) override; // [3]
    intptr_t beginDisplay(uint32_t, int32_t, int32_t, int32_t, int32_t, float, float, float, float) override; // [4]
    intptr_t endDisplay() override; // [5]
    void beginEffect() override; // [6]
    intptr_t endEffect(const void *, const void *) override; // [7]
    void setTargetImpl(void *) override; // [8]
    void clearFrameBuffer() override; // [9]
    void readFrameBuffer(int32_t, int32_t, int32_t, int32_t, void *) override; // [10]
    intptr_t setRenderMode(int32_t) override; // [11]
    intptr_t setBufferCapacity(int32_t, int32_t) override; // [12]
    intptr_t setContext(void *) override; // [13]
    intptr_t setBlendModeImpl(int32_t) override; // [15]
    intptr_t setMatrixImpl(const void *) override; // [16]
    intptr_t setCxFormImpl(const void *) override; // [17]
    intptr_t fillStyleColorImpl(int32_t, const void *) override; // [18]
    intptr_t fillStyleBitmapImpl(int32_t, void *, const void *, int32_t) override; // [19]
    intptr_t lineStyleColorImpl(uint32_t) override; // [20]
    intptr_t lineStyleWidthImpl(float) override; // [21]
    intptr_t drawImpl(const void *) override; // [22]
    intptr_t v_draw(void *, void *) override; // [23]
    intptr_t drawBitmap(const void *, void *, const void *, const void *, uint32_t) override; // [27]
    intptr_t drawVideoBitmap(const void *, void *, void *, void *, const void *, const void *, uint32_t) override; // [28]
    intptr_t drawAlphaMask(const void *, void *, const void *, const void *, const void *, const void *) override; // [29]
    intptr_t beginSubmitMaskImpl() override; // [30]
    intptr_t endSubmitMaskImpl() override; // [31]
    intptr_t disableMaskImpl() override; // [32]
    void flushImpl() override; // [33]
    intptr_t isVisible(const void *) override; // [36]
    void open() override; // [37]
    void reset() override; // [38]
    int getOrientation() override; // [40]
    void beginDisplayCallback() override; // [41]
    void endDisplayCallback() override; // [42]

    static void readFrameBuffer();
    static int setRenderMode(int a1, int a2);
    static gameswf::render_handler_glitch::Self * setMatrixImpl(gameswf::render_handler_glitch::Self *self, const gameswf::Matrix::Self *a2);
    static gameswf::render_handler_glitch::Self * setCxFormImpl(gameswf::render_handler_glitch::Self *self, const gameswf::CxForm::Self *a2);
    static gameswf::render_handler_glitch::Self * lineStyleWidthImpl(gameswf::render_handler_glitch::Self *self, float a2);
    static bool isVisible(gameswf::render_handler_glitch::Self *self, const gameswf::Rect::Self *a2);
    static int beginDisplayCallback(gameswf::render_handler_glitch::Self *self);
    static int lineStyleColorImpl(int a1, unsigned int a2);
    static bool fillStyleBitmapImpl(uint32_t *a1, int a2, int a3, uint32_t *a4, int a5);
    static uint32_t * endDisplayCallback(gameswf::render_handler_glitch::Self *self);
    static int endDisplay(gameswf::render_handler_glitch::Self *self);
    static int fillStyleColorImpl(gameswf::render_handler_glitch::Self *self, int a2, const gameswf::Color::Self *a3);
    static int setBufferCapacity(int a1, int a2, int a3);
    static int getPostProcessTexture(gameswf::render_handler_glitch::Self *self);
    static void Destroy(gameswf::render_handler_glitch::Self *self);
    static void Destroy_ea10ca2a0(gameswf::render_handler_glitch::Self *self);
    static gameswf::render_handler_glitch::Self * createBitmapInfoParams(gameswf::Self **self, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a2, int *a3);
    static gameswf::PlayerContext::Self * setContext(gameswf::render_handler_glitch::Self *self, gameswf::PlayerContext::Self *a2);
    static gameswf::RefCounted::Self * createBitmapInfo(int a1, int a2);
    static gameswf::render_handler_glitch::Self * flushImpl(gameswf::render_handler_glitch::Self *self);
    static int draw(gameswf::BufferedRenderer::Self *a1, uint32_t *a2, int a3);
    static int32_t reset(gameswf::render_handler_glitch::Self *self);
    static int endSubmitMaskImpl(gameswf::render_handler_glitch::Self *self);
    static int beginSubmitMaskImpl(gameswf::render_handler_glitch::Self *self);
    static uint32_t * beginDisplay(int a1, int a2, int a3, int a4, int a5, int a6, float a7, float a8, float a9, float a10);
    static void beginEffect(glitch::video::IVideoDriver::Self **self);
    static int setBlendModeImpl(uint32_t *a1, int a2);
    static int disableMaskImpl(gameswf::render_handler_glitch::Self *self);
    static int endEffect(gameswf::render_handler_glitch::Self *self, const gameswf::Effect::Self *a2, const gameswf::Rect::Self *a3);
    static int drawVideoBitmap(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
    static int drawLineStrip(gameswf::render_handler_glitch::Self *self, float *a2, int a3);
    static int drawImpl(gameswf::RenderHandler::Self *a1, int a2);
    static void Construct(uint32_t *a2, glitch::video::IVideoDriver::Self **a3);
    static int drawAlphaMask(gameswf::RenderHandler::Self *a1, int a2, int a3, float *a4, float *a5, gameswf::Matrix::Self *a6, gameswf::Matrix::Self *a7);
    static void setTargetImpl(gameswf::render_handler_glitch::Self *self, gameswf::BitmapInfo::Self *a2);
    template <typename A1> static inline int drawLineStrip(A1 a1) { return gameswf::render_handler_glitch::drawLineStrip(g4_arg_cast<gameswf::render_handler_glitch::Self *>(a1), g4_arg_cast<float *>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2> static inline void Construct(A1 a1, A2 a2) { gameswf::render_handler_glitch::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<glitch::video::IVideoDriver::Self **>(a2)); }

    uint8_t m_rawData[2488]; // +360..+2847
};

// gameswf::Character (sizeof=212, dsize=212, align=4, ztv=380 B)
class Character : public ::gameswf::ASEventDispatcher {
public:
    struct Self { uint8_t opaque[256]; };

    Character() = default;
    ~Character() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t setStandardMember(int32_t, const void *) override; // [8]
    intptr_t getStandardMember(int32_t, void *) override; // [9]
    intptr_t enumerate(void *) override; // [17]
    intptr_t clearRefs(int32_t) override; // [18]
    intptr_t thisAlive() override; // [19]
    intptr_t v_advance(float) override; // [24]
    intptr_t v_dispatchEvent(void *) override; // [26]
    virtual intptr_t getTopmostMouseEntity(float, float); // [27]
    virtual intptr_t getTopmostMouseEntity(G4PointRaw, const void *); // [28]
    virtual intptr_t v_hitTest(float, float, bool); // [29]
    virtual intptr_t getMouseState(void *, void *, void *); // [30]
    virtual void onGotFocus(); // [31]
    virtual void onLostFocus(); // [32]
    virtual int isFocusNeedsPress(); // [33]
    virtual int getTrackAsMenu(); // [34]
    virtual double getPixelScale(); // [35]
    virtual intptr_t getCharacter(int32_t); // [36]
    virtual intptr_t getMovieDefinition(); // [37]
    virtual intptr_t findExportedResource(const void *); // [38]
    virtual intptr_t setPlayState(int32_t); // [39]
    virtual int getPlayState(); // [40]
    virtual intptr_t gotoLabeledFrame(const void *); // [41]
    virtual intptr_t findPreviousReplaceOrAddTag(int32_t, int32_t, int32_t); // [42]
    virtual void clearDisplayObjects(); // [43]
    virtual intptr_t removeDisplayObject(void *); // [44]
    virtual intptr_t replaceMe(void *); // [45]
    virtual intptr_t v_replaceMe(void *); // [46]
    virtual intptr_t addDisplayObject(uint16_t, const void *, const void *, const void *, int32_t, bool, const void *, const void *, const void *, float, uint16_t, bool); // [47]
    virtual intptr_t v_moveDisplayObject(int32_t, const void *, const void *, const void *, float, uint16_t); // [48]
    virtual intptr_t replaceDisplayObject(uint16_t, const void *, int32_t, const void *, const void *, const void *, float, uint16_t); // [49]
    virtual intptr_t replaceDisplayObject(void *, const void *, int32_t, const void *, const void *, const void *, float, uint16_t); // [50]
    virtual intptr_t v_removeDisplayObject(int32_t, int32_t); // [51]
    virtual intptr_t executeFrameTags(int32_t, bool); // [52]
    virtual void addActionBuffer(void *); // [53]
    virtual intptr_t v_doActions(const void *); // [54]
    virtual intptr_t cloneDisplayObject(const void *, int32_t); // [55]
    virtual intptr_t removeDisplayObject(const void *); // [56]
    virtual intptr_t getDragState(void *); // [57]
    virtual intptr_t setDragState(const void *); // [58]
    virtual void stopDrag(); // [59]
    virtual void callFrameActions(const void *); // [60]
    virtual intptr_t setBackgroundColor(const void *); // [61]
    virtual void setBackgroundAlpha(float); // [62]
    virtual double getBackgroundAlpha(); // [63]
    virtual void setDisplayViewport(int32_t, int32_t, int32_t, int32_t); // [64]
    virtual void setDisplayBounds(int32_t, int32_t, int32_t, int32_t); // [65]
    virtual int getUserdata(); // [66]
    virtual void setUserdata(void *); // [67]
    virtual intptr_t attachDisplayCallback(const void *, void *, void *); // [68]
    virtual intptr_t updateWorldMatrix(); // [69]
    virtual intptr_t updateWorldCxForm(); // [70]
    virtual void display(); // [71]
    virtual double getHeight(); // [72]
    virtual double getWidth(); // [73]
    virtual intptr_t getBoundInternal(void *); // [74]
    virtual intptr_t v_getBoundingBox(const void *, void *); // [75]
    virtual int getCharacterDef(); // [76]
    virtual intptr_t getRootMovie(); // [77]
    virtual int getCurrentFrame(); // [78]
    virtual int getFrameCount(); // [79]
    virtual int getLoadingFrame(); // [80]
    virtual int hasLooped(); // [81]
    virtual intptr_t gotoFrame(int32_t); // [82]
    virtual int getAcceptAnimMoves(); // [83]
    virtual intptr_t setDisplayCallback(void *, void *); // [84]
    virtual int hasKeypressEvent(); // [85]
    virtual int canHandleMouseEvent(); // [86]
    virtual intptr_t notifyStageChanged(bool); // [87]
    virtual int getMovieVersion(); // [88]
    virtual int getMovieWidth(); // [89]
    virtual int getMovieHeight(); // [90]
    virtual double getMovieFPS(); // [91]
    virtual int isEnabled(); // [92]

    static int enumerate(gameswf::Character::Self *self, gameswf::ASEnvironment::Self *a2);
    static gameswf::Rect::Self * getBoundInternal(gameswf::Matrix::Self **self, gameswf::Rect::Self *a2);
    static uint32_t * thisAlive(gameswf::Character::Self *self);
    static int clearRefs(gameswf::Character::Self *self, int a2);
    static int notifyStageChanged(gameswf::Character::Self *self, bool a2);
    static gameswf::Character::Self * Construct(gameswf::Character::Self *self, gameswf::Player::Self *a2, gameswf::Character::Self *a3, int a4, int a5);
    static gameswf::Character::Self * getHandle(gameswf::Character::Self *self, gameswf::Character::Self *a2);
    static int getBound(gameswf::Character::Self *self, gameswf::Rect::Self *a2);
    static long double getHeight(gameswf::Character::Self *self);
    static long double getWidth(gameswf::Character::Self *self);
    static int doDisplayCallback(gameswf::Character::Self *self);
    static char * attachSceneNode(int a1, char *a2, int a3);
    static uint32_t * detachSceneNode(gameswf::Character::Self *self);
    static gameswf::String::Self * getTarget(gameswf::Character::Self *self, int a2);
    static int dispatchEvent(gameswf::Character::Self *self, gameswf::ASEvent::Self *a2);
    static gameswf::Character::Self * getWorldCxFormRootChange(gameswf::Character::Self *self);
    static char * getWorldCxForm(gameswf::Character::Self *self);
    static gameswf::Character::Self * getWorldMatrixRootChange(gameswf::Character::Self *self);
    static char * getWorldMatrix(gameswf::Character::Self *self);
    static float * displayBitmapCache(gameswf::Character::Self *self, bool a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38);
    static int getProjectedBound(void **self, gameswf::Rect::Self *a2) __asm__("_ZN7gameswf9Character17getProjectedBoundEPPNS_24ASDisplayObjectContainer4SelfEPNS_4Rect4SelfE");
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, void **>::value && g4_can_pass<A2, gameswf::Rect::Self *>::value), int>::type = 0> static inline int getProjectedBound(A1 p1, A2 p2) { return getProjectedBound(g4_arg_cast<void **>(p1), g4_arg_cast<gameswf::Rect::Self *>(p2)); }
    static uint32_t * updateWorldCxForm(gameswf::Character::Self *self);
    static uint32_t updateWorldMatrix(gameswf::Character::Self *self);
    static int invalidateBitmapCache(gameswf::Character::Self *self);
    static gameswf::Self * invokeMethod(gameswf::Character::Self *self, gameswf::RefCounted::Self *a2, const gameswf::ASValue::Self *a3, gameswf::ASValue::Self *a4, unsigned int a5);
    static void transformByInverse(gameswf::Character::Self *self, gameswf::Point::Self *a2);
    static int getStandardMember(gameswf::ASObject::Self *a2, int a3, gameswf::ASValue::Self *a4);
    static int setStandardMember(gameswf::Character::Self *a3, int a4, char **a5);
    static void updateBitmapCache(long double a1, gameswf::Character::Self *self, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, gameswf::RenderHandler::Self **a14);
    static void Destroy(gameswf::Character::Self *self);
    static void Destroy_ea10819f0(gameswf::Character::Self *self);
    static bool is(gameswf::Character::Self *self, int a2);
    static int getTopmostMouseEntity();
    static int getTopmostMouseEntity(int a1, int a2, int a3);
    static int hitTest();
    static int getCharacter();
    static void setPlayState();
    static int gotoLabeledFrame();
    static int findPreviousReplaceOrAddTag();
    static void removeDisplayObject();
    static int replaceMe();
    static int replaceMe_ea1081b70();
    static int addDisplayObject();
    static void moveDisplayObject();
    static void replaceDisplayObject();
    static void replaceDisplayObject_ea1081bb0();
    static void removeDisplayObject_ea1081bc0();
    static void executeFrameTags();
    static void addActionBuffer();
    static void doActions();
    static int cloneDisplayObject();
    static void removeDisplayObject_ea1081c10();
    static void setDragState();
    static void callFrameActions();
    static void setBackgroundColor();
    static void setBackgroundAlpha();
    static void setDisplayViewport();
    static void setDisplayBounds();
    static void setUserdata();
    static void attachDisplayCallback();
    static gameswf::Character::Self * advance(gameswf::Character::Self *self);
    static int gotoFrame();
    static int setDisplayCallback(int a1, int a2, int a3);
    static int findExportedResource(gameswf::Self **self, const gameswf::String::Self *a2);
    static int getMovieDefinition(gameswf::Self **self);
    static int * getMouseState(gameswf::Self **self, int *a2, int *a3, int *a4);
    static int getRootMovie(gameswf::Self **self);
    static int getDragState(int a1, int a2);
    static void setCxForm(gameswf::Character::Self *self, const gameswf::CxForm::Self *a2);
    static int setMatrix(gameswf::Character::Self *self, const gameswf::Matrix::Self *a2);
    static gameswf::Character::Self * setEffect(gameswf::Character::Self *self, const gameswf::Effect::Self *a2);
    static int doMouseDrag(gameswf::Self **self, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, float a28, float a29, float a30, float a31, float a32, float a33, int a34, int a35, gameswf::Self **a36, int a37, unsigned int a38, unsigned int a39, float a40, float a41, float a42, float a43);
    static void updateMatrices(gameswf::Character::Self *self);
    static gameswf::Self * notifyNeedAdvance(gameswf::Self **self);
    template <typename A1> static inline gameswf::String::Self * getTarget(A1 a1) { return gameswf::Character::getTarget(g4_arg_cast<gameswf::Character::Self *>(a1), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!(std::is_same<A1, gameswf::Character::Self *>::value && std::is_same<A2, gameswf::RefCounted::Self *>::value && std::is_same<A3, const gameswf::ASValue::Self *>::value && std::is_same<A4, gameswf::ASValue::Self *>::value && std::is_same<A5, unsigned int>::value), int>::type = 0> static inline gameswf::Self * invokeMethod(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gameswf::Character::invokeMethod(g4_arg_cast<gameswf::Character::Self *>(a1), g4_arg_cast<gameswf::RefCounted::Self *>(a2), g4_arg_cast<const gameswf::ASValue::Self *>(a3), g4_arg_cast<gameswf::ASValue::Self *>(a4), g4_arg_cast<unsigned int>(a5)); }
    template <typename A1, typename std::enable_if<!(std::is_same<A1, gameswf::Self **>::value), int>::type = 0> static inline gameswf::Self * notifyNeedAdvance(A1 a1) { return gameswf::Character::notifyNeedAdvance(g4_arg_cast<gameswf::Self **>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::Character::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int clearRefs(A1 a1, A2 a2) { return gameswf::Character::clearRefs(g4_arg_cast<gameswf::Character::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::Character::Self *>::value && g4_can_pass<A2, gameswf::ASEvent::Self *>::value)), int>::type = 0> static inline int dispatchEvent(A1 a1, A2 a2) { return gameswf::Character::dispatchEvent(g4_arg_cast<gameswf::Character::Self *>(a1), g4_arg_cast<gameswf::ASEvent::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::Character::Self *>::value)), int>::type = 0> static inline int doDisplayCallback(A1 a1) { return gameswf::Character::doDisplayCallback(g4_arg_cast<gameswf::Character::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::Character::Self *>::value && g4_can_pass<A2, gameswf::ASEnvironment::Self *>::value)), int>::type = 0> static inline int enumerate(A1 a1, A2 a2) { return gameswf::Character::enumerate(g4_arg_cast<gameswf::Character::Self *>(a1), g4_arg_cast<gameswf::ASEnvironment::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::Character::Self *>::value && g4_can_pass<A2, gameswf::Character::Self *>::value)), int>::type = 0> static inline gameswf::Character::Self * getHandle(A1 a1, A2 a2) { return gameswf::Character::getHandle(g4_arg_cast<gameswf::Character::Self *>(a1), g4_arg_cast<gameswf::Character::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::Self **>::value)), int>::type = 0> static inline int getMovieDefinition(A1 a1) { return gameswf::Character::getMovieDefinition(g4_arg_cast<gameswf::Self **>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::Character::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline gameswf::String::Self * getTarget(A1 a1, A2 a2) { return gameswf::Character::getTarget(g4_arg_cast<gameswf::Character::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::Character::Self *>::value)), int>::type = 0> static inline gameswf::Character::Self * getWorldCxFormRootChange(A1 a1) { return gameswf::Character::getWorldCxFormRootChange(g4_arg_cast<gameswf::Character::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::Character::Self *>::value)), int>::type = 0> static inline uint32_t * updateWorldCxForm(A1 a1) { return gameswf::Character::updateWorldCxForm(g4_arg_cast<gameswf::Character::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gameswf::Character::Self *>::value && g4_can_pass<A2, gameswf::Player::Self *>::value && g4_can_pass<A3, gameswf::Character::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline gameswf::Character::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gameswf::Character::Construct(g4_arg_cast<gameswf::Character::Self *>(a1), g4_arg_cast<gameswf::Player::Self *>(a2), g4_arg_cast<gameswf::Character::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::Character::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gameswf::Character::Destroy(g4_arg_cast<gameswf::Character::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::Character::Self *>::value)), int>::type = 0> static inline char * getWorldCxForm(A1 a1) { return gameswf::Character::getWorldCxForm(g4_arg_cast<gameswf::Character::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::Character::Self *>::value)), int>::type = 0> static inline char * getWorldMatrix(A1 a1) { return gameswf::Character::getWorldMatrix(g4_arg_cast<gameswf::Character::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::Character::Self *>::value)), int>::type = 0> static inline int invalidateBitmapCache(A1 a1) { return gameswf::Character::invalidateBitmapCache(g4_arg_cast<gameswf::Character::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::Character::Self *>::value && g4_can_pass<A2, bool>::value)), int>::type = 0> static inline int notifyStageChanged(A1 a1, A2 a2) { return gameswf::Character::notifyStageChanged(g4_arg_cast<gameswf::Character::Self *>(a1), g4_arg_cast<bool>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::Character::Self *>::value)), int>::type = 0> static inline uint32_t * thisAlive(A1 a1) { return gameswf::Character::thisAlive(g4_arg_cast<gameswf::Character::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::Character::Self *>::value)), int>::type = 0> static inline void updateMatrices(A1 a1) { gameswf::Character::updateMatrices(g4_arg_cast<gameswf::Character::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::Character::Self *>::value)), int>::type = 0> static inline uint32_t updateWorldMatrix(A1 a1) { return gameswf::Character::updateWorldMatrix(g4_arg_cast<gameswf::Character::Self *>(a1)); }
    static bool hitTestObject(gameswf::Character::Self *self, gameswf::Character::Self *a2);
    template <typename... A> static inline bool hitTestObject(A&&... a) { return g4_adapt_call(static_cast<bool (*)(gameswf::Character::Self *, gameswf::Character::Self *)>(&hitTestObject), a...); }
    static gameswf::Character::Self * getBoundingBox(gameswf::Character::Self *self, const float *a2, float *a3);
    template <typename... A> static inline gameswf::Character::Self * getBoundingBox(A&&... a) { return g4_adapt_call(static_cast<gameswf::Character::Self * (*)(gameswf::Character::Self *, const float *, float *)>(&getBoundingBox), a...); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::Character::Self *>::value && g4_can_pass<A2, const gameswf::CxForm::Self *>::value)), int>::type = 0> static inline void setCxForm(A1 a1, A2 a2) { gameswf::Character::setCxForm(g4_arg_cast<gameswf::Character::Self *>(a1), g4_arg_cast<const gameswf::CxForm::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::Character::Self *>::value && g4_can_pass<A2, const gameswf::Effect::Self *>::value)), int>::type = 0> static inline gameswf::Character::Self * setEffect(A1 a1, A2 a2) { return gameswf::Character::setEffect(g4_arg_cast<gameswf::Character::Self *>(a1), g4_arg_cast<const gameswf::Effect::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::Character::Self *>::value && g4_can_pass<A2, const gameswf::Matrix::Self *>::value)), int>::type = 0> static inline int setMatrix(A1 a1, A2 a2) { return gameswf::Character::setMatrix(g4_arg_cast<gameswf::Character::Self *>(a1), g4_arg_cast<const gameswf::Matrix::Self *>(a2)); }
    template <typename A1> static inline void transformByInverse(A1 a1) { gameswf::Character::transformByInverse(g4_arg_cast<gameswf::Character::Self *>(a1), g4_arg_cast<gameswf::Point::Self *>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::Character::Self *>::value && g4_can_pass<A2, gameswf::Point::Self *>::value)), int>::type = 0> static inline void transformByInverse(A1 a1, A2 a2) { gameswf::Character::transformByInverse(g4_arg_cast<gameswf::Character::Self *>(a1), g4_arg_cast<gameswf::Point::Self *>(a2)); }
    template <typename A1> static inline gameswf::Character::Self * getHandle(A1 a1) { return gameswf::Character::getHandle(g4_arg_cast<gameswf::Character::Self *>(a1), g4_arg_cast<gameswf::Character::Self *>(0)); }

    uint8_t m_rawData[164]; // +48..+211
};

// gameswf::ASBitmap (sizeof=264, dsize=264, align=4, ztv=384 B)
class ASBitmap : public ::gameswf::Character {
public:
    struct Self { uint8_t opaque[256]; };

    ASBitmap() = default;
    ~ASBitmap() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t setStandardMember(int32_t, const void *) override; // [8]
    intptr_t getStandardMember(int32_t, void *) override; // [9]
    intptr_t clearRefs(int32_t) override; // [18]
    intptr_t thisAlive() override; // [19]
    intptr_t getTopmostMouseEntity(float, float) override; // [27]
    void display() override; // [71]
    intptr_t getBoundInternal(void *) override; // [74]
    int getCharacterDef() override; // [76]
    virtual intptr_t hitTest(float, float); // [93]

    static int newOp(gameswf::ASBitmap::Self *self);
    static int thisAlive(gameswf::ASBitmap::Self *self);
    static int getStandardMember(gameswf::ASObject::Self **a2, int a3, gameswf::ASValue::Self *a4);
    static gameswf::ASBitmap::Self * getBoundInternal(gameswf::ASBitmap::Self **self, gameswf::Rect::Self *a2);
    static int setStandardMember(gameswf::RefCounted::Self **a3, int a4, char **a5);
    static int clearRefs(gameswf::RefCounted::Self **self, int a2);
    static gameswf::ASBitmap::Self * getTopmostMouseEntity(gameswf::ASBitmap::Self *self, float a2, float a3);
    static void display(gameswf::ASBitmap::Self *self);
    static gameswf::ASBitmapData::Self * setBitmapData(gameswf::ASBitmap::Self *self, gameswf::ASBitmapData::Self *a2);
    static gameswf::ASBitmapData::Self * init(int a1);
    static bool is(gameswf::ASBitmap::Self *self, int a2);
    static bool hitTest(gameswf::ASBitmap::Self *self, float a2, float a3);
    static void Destroy(gameswf::RefCounted::Self **self);
    static void Destroy_ea1162400(gameswf::RefCounted::Self **self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::RefCounted::Self **>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gameswf::ASBitmap::Destroy(g4_arg_cast<gameswf::RefCounted::Self **>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASBitmap::Self *>::value)), int>::type = 0> static inline int newOp(A1 a1) { return gameswf::ASBitmap::newOp(g4_arg_cast<gameswf::ASBitmap::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASBitmap::Self *>::value && g4_can_pass<A2, gameswf::ASBitmapData::Self *>::value)), int>::type = 0> static inline gameswf::ASBitmapData::Self * setBitmapData(A1 a1, A2 a2) { return gameswf::ASBitmap::setBitmapData(g4_arg_cast<gameswf::ASBitmap::Self *>(a1), g4_arg_cast<gameswf::ASBitmapData::Self *>(a2)); }

    uint8_t m_rawData[52]; // +212..+263
};

// gameswf::GenericCharacter (sizeof=232, dsize=232, align=4, ztv=380 B)
class GenericCharacter : public ::gameswf::Character {
public:
    struct Self { uint8_t opaque[256]; };

    GenericCharacter() = default;
    ~GenericCharacter() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t getTopmostMouseEntity(float, float) override; // [27]
    intptr_t v_hitTest(float, float, bool) override; // [29]
    void display() override; // [71]
    int getCharacterDef() override; // [76]

    static bool is(gameswf::GenericCharacter::Self *self, int a2);
    static int getCharacterDef(gameswf::GenericCharacter::Self *self);
    static bool hitTest(gameswf::GenericCharacter::Self *self, float a2, float a3);
    static void Destroy(gameswf::RefCounted::Self **self);
    static void Destroy_ea10a4390(gameswf::RefCounted::Self **self);
    static gameswf::GenericCharacter::Self * getTopmostMouseEntity(gameswf::GenericCharacter::Self *self, float a2, float a3);
    static void display(gameswf::GenericCharacter::Self *self);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gameswf::GenericCharacter::Self *>::value && g4_can_pass<A2, float>::value && g4_can_pass<A3, float>::value)), int>::type = 0> static inline bool hitTest(A1 a1, A2 a2, A3 a3) { return gameswf::GenericCharacter::hitTest(g4_arg_cast<gameswf::GenericCharacter::Self *>(a1), g4_arg_cast<float>(a2), g4_arg_cast<float>(a3)); }

    uint8_t m_rawData[20]; // +212..+231
};

// gameswf::VideoStreamInstance (sizeof=224, dsize=224, align=4, ztv=380 B)
class VideoStreamInstance : public ::gameswf::Character {
public:
    struct Self { uint8_t opaque[256]; };

    VideoStreamInstance() = default;
    ~VideoStreamInstance() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t v_getMemberByName(const void *, void *) override; // [11]
    intptr_t clearRefs(int32_t) override; // [18]
    intptr_t thisAlive() override; // [19]
    intptr_t v_advance(float) override; // [24]
    void display() override; // [71]
    intptr_t getBoundInternal(void *) override; // [74]
    int getCharacterDef() override; // [76]

    static int clearRefs(gameswf::VideoStreamInstance::Self *self, int a2);
    static uint32_t * thisAlive(gameswf::VideoStreamInstance::Self *self);
    static gameswf::Rect::Self * getBoundInternal(gameswf::Matrix::Self **self, gameswf::Rect::Self *a2);
    static int display(gameswf::VideoStreamInstance::Self *self);
    static int advance(gameswf::VideoStreamInstance::Self *self);
    static void Destroy(gameswf::RefCounted::Self **self);
    static void Destroy_ea11119b0(gameswf::RefCounted::Self **self);
    static int getMemberByName(gameswf::VideoStreamInstance::Self *self, gameswf::String::Self **a2, gameswf::ASValue::Self *a3);
    static gameswf::VideoStreamInstance::Self * Construct(gameswf::VideoStreamInstance::Self *self, gameswf::Player::Self *a2, gameswf::VideoStreamDefinition::Self *a3, gameswf::Character::Self *a4, char *a5);
    static bool is(gameswf::VideoStreamInstance::Self *self, int a2);
    static int getCharacterDef(gameswf::VideoStreamInstance::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::VideoStreamInstance::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int clearRefs(A1 a1, A2 a2) { return gameswf::VideoStreamInstance::clearRefs(g4_arg_cast<gameswf::VideoStreamInstance::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gameswf::VideoStreamInstance::Self *>::value && g4_can_pass<A2, gameswf::Player::Self *>::value && g4_can_pass<A3, gameswf::VideoStreamDefinition::Self *>::value && g4_can_pass<A4, gameswf::Character::Self *>::value && g4_can_pass<A5, char *>::value)), int>::type = 0> static inline gameswf::VideoStreamInstance::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gameswf::VideoStreamInstance::Construct(g4_arg_cast<gameswf::VideoStreamInstance::Self *>(a1), g4_arg_cast<gameswf::Player::Self *>(a2), g4_arg_cast<gameswf::VideoStreamDefinition::Self *>(a3), g4_arg_cast<gameswf::Character::Self *>(a4), g4_arg_cast<char *>(a5)); }

    uint8_t m_rawData[12]; // +212..+223
};

// gameswf::button_character_instance (sizeof=244, dsize=244, align=4, ztv=384 B)
class button_character_instance : public ::gameswf::Character {
public:
    struct Self { uint8_t opaque[256]; };

    button_character_instance() = default;
    ~button_character_instance() override;
    intptr_t v_onEvent(const void *) override; // [16]
    intptr_t v_advance(float) override; // [24]
    intptr_t getTopmostMouseEntity(float, float) override; // [27]
    intptr_t v_hitTest(float, float, bool) override; // [29]
    intptr_t getMouseState(void *, void *, void *) override; // [30]
    intptr_t executeFrameTags(int32_t, bool) override; // [52]
    void display() override; // [71]
    intptr_t getBoundInternal(void *) override; // [74]
    int getCharacterDef() override; // [76]
    intptr_t getRootMovie() override; // [77]
    int hasKeypressEvent() override; // [85]
    int canHandleMouseEvent() override; // [86]
    virtual void v_getRoot(); // [93]

    static int hasKeypressEvent(gameswf::button_character_instance::Self *self);
    static bool hitTest(gameswf::button_character_instance::Self *self, float a2, float a3);
    static int getCharacterDef(gameswf::button_character_instance::Self *self);
    static uint32_t * executeFrameTags(gameswf::button_character_instance::Self *self, int a2, bool a3);
    static void display(gameswf::button_character_instance::Self *self);
    static gameswf::button_character_instance::Self * getTopmostMouseEntity(gameswf::button_character_instance::Self *self, float a2, float a3);
    static void Destroy(gameswf::button_character_instance::Self *self);
    static int getMouseState(gameswf::button_character_instance::Self *self, int *a2, int *a3, int *a4);
    static int onEvent(int a1, gameswf::RefCounted::Self **self, const gameswf::EventId::Self *a3);
    static int getRootMovie(gameswf::button_character_instance::Self *self);
    static int getRoot(gameswf::button_character_instance::Self *self);
    static gameswf::button_character_instance::Self * Construct(gameswf::Self **self, gameswf::Player::Self *a2, gameswf::button_character_definition::Self *a3, gameswf::Character::Self *a4, unsigned int a5);
    static void DestroyDeleting(gameswf::button_character_instance::Self *self);
    template <typename A1, typename A2> static inline int onEvent(A1 a1, A2 a2) { return gameswf::button_character_instance::onEvent(g4_arg_cast<int>(a1), g4_arg_cast<gameswf::RefCounted::Self **>(a2), g4_arg_cast<const gameswf::EventId::Self *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gameswf::Self **>::value && g4_can_pass<A2, gameswf::Player::Self *>::value && g4_can_pass<A3, gameswf::button_character_definition::Self *>::value && g4_can_pass<A4, gameswf::Character::Self *>::value && g4_can_pass<A5, unsigned int>::value)), int>::type = 0> static inline auto Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::gameswf::button_character_instance::Construct(g4_arg_cast<gameswf::Self **>(a1), g4_arg_cast<gameswf::Player::Self *>(a2), g4_arg_cast<gameswf::button_character_definition::Self *>(a3), g4_arg_cast<gameswf::Character::Self *>(a4), g4_arg_cast<unsigned int>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename Extra1, typename... ExtraRest> static inline auto Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, Extra1, ExtraRest...) { return ::gameswf::button_character_instance::Construct(g4_arg_cast<gameswf::Self **>(a1), g4_arg_cast<gameswf::Player::Self *>(a2), g4_arg_cast<gameswf::button_character_definition::Self *>(a3), g4_arg_cast<gameswf::Character::Self *>(a4), g4_arg_cast<unsigned int>(a5)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::button_character_instance::Self *>::value)), int>::type = 0> static inline auto getRoot(A1 a1) { return ::gameswf::button_character_instance::getRoot(g4_arg_cast<gameswf::button_character_instance::Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto getRoot(A1 a1, Extra1, ExtraRest...) { return ::gameswf::button_character_instance::getRoot(g4_arg_cast<gameswf::button_character_instance::Self *>(a1)); }

    uint8_t m_rawData[32]; // +212..+243
};

// gameswf::ASDisplayObjectContainer (sizeof=252, dsize=251, align=4, ztv=380 B)
class ASDisplayObjectContainer : public ::gameswf::Character {
public:
    struct Self { uint8_t opaque[256]; };

    ASDisplayObjectContainer() = default;
    ~ASDisplayObjectContainer() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t setStandardMember(int32_t, const void *) override; // [8]
    intptr_t getStandardMember(int32_t, void *) override; // [9]
    intptr_t clearRefs(int32_t) override; // [18]
    intptr_t thisAlive() override; // [19]
    intptr_t v_advance(float) override; // [24]
    intptr_t getTopmostMouseEntity(G4PointRaw, const void *) override; // [28]
    intptr_t v_hitTest(float, float, bool) override; // [29]
    intptr_t updateWorldMatrix() override; // [69]
    intptr_t updateWorldCxForm() override; // [70]
    void display() override; // [71]
    intptr_t getBoundInternal(void *) override; // [74]
    intptr_t v_getBoundingBox(const void *, void *) override; // [75]
    intptr_t notifyStageChanged(bool) override; // [87]

    static void removeChildAt(int a1);
    static void Destroy(gameswf::ASDisplayObjectContainer::Self *self);
    static void Destroy_ea10e9cb0(gameswf::ASDisplayObjectContainer::Self *self);
    static int newOp();
    static void init();
    static uint32_t updateWorldMatrix(gameswf::ASDisplayObjectContainer::Self *self);
    static uint32_t * updateWorldCxForm(gameswf::ASDisplayObjectContainer::Self *self);
    static int clearRefs(gameswf::ASDisplayObjectContainer::Self *self, int a2);
    static uint32_t * thisAlive(gameswf::ASDisplayObjectContainer::Self *self);
    static int removeChild(int a1);
    static int advance(gameswf::ASDisplayObjectContainer::Self *self, float a2);
    static void swapChildren(int a1);
    static int notifyStageChanged(gameswf::ASDisplayObjectContainer::Self *self, bool a2);
    static int contains(int a1);
    static gameswf::RefCounted::Self * getChildAt(int a1);
    static int getChildIndex(int a1);
    static gameswf::RefCounted::Self * getChildByName(int a1);
    static void swapChildrenAt(int a1);
    static gameswf::Self ** createClass(gameswf::ASDisplayObjectContainer::Self *self);
    static int getTransform(const gameswf::Matrix::Self **self, gameswf::Transform::Self *a2);
    static uint8_t * getBoundingBox(const gameswf::Matrix::Self **a1, uint32_t *a2, int a3);
    static gameswf::Self * getWorldTransform(gameswf::ASDisplayObjectContainer::Self *self, gameswf::Transform::Self *a2);
    static int updateChildTransform(gameswf::ASDisplayObjectContainer::Self *self);
    static gameswf::Self * setTransform(gameswf::Self **self);
    static int setStandardMember(gameswf::Character::Self *a3, int a4, gameswf::ASValue::Self *a5);
    static int getStandardMember(gameswf::ASDisplayObjectContainer::Self *a2, int a3, gameswf::ASValue::Self *a4);
    static int hasWorldTransform(gameswf::ASDisplayObjectContainer::Self *self);
    static int removeChild(gameswf::ASDisplayObjectContainer::Self *self, gameswf::Character::Self *a2);
    static int addChild(gameswf::ASDisplayObjectContainer::Self *self, gameswf::Character::Self *a2);
    static int addChild(int a1);
    static void addChildAt(int a1);
    static gameswf::ASDisplayObjectContainer::Self * getTopmostMouseEntity(gameswf::ASDisplayObjectContainer::Self *a1, float a2, float a3, float *a4);
    static int display(gameswf::Self **self);
    static bool is(gameswf::ASDisplayObjectContainer::Self *self, int a2);
    template <typename A1, typename std::enable_if<!(std::is_same<A1, gameswf::Self **>::value), int>::type = 0> static inline int display(A1 a1) { return gameswf::ASDisplayObjectContainer::display(g4_arg_cast<gameswf::Self **>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, const gameswf::Matrix::Self **>::value && std::is_same<A2, gameswf::Transform::Self *>::value), int>::type = 0> static inline int getTransform(A1 a1, A2 a2) { return gameswf::ASDisplayObjectContainer::getTransform(g4_arg_cast<const gameswf::Matrix::Self **>(a1), g4_arg_cast<gameswf::Transform::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, gameswf::ASDisplayObjectContainer::Self *>::value && std::is_same<A2, gameswf::Transform::Self *>::value), int>::type = 0> static inline gameswf::Self * getWorldTransform(A1 a1, A2 a2) { return gameswf::ASDisplayObjectContainer::getWorldTransform(g4_arg_cast<gameswf::ASDisplayObjectContainer::Self *>(a1), g4_arg_cast<gameswf::Transform::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASDisplayObjectContainer::Self *>::value)), int>::type = 0> static inline void Destroy_ea10e9cb0(A1 a1) { gameswf::ASDisplayObjectContainer::Destroy_ea10e9cb0(g4_arg_cast<gameswf::ASDisplayObjectContainer::Self *>(a1)); }
    template <typename A1, typename A2> static inline uint8_t * getBoundingBox(A1 a1, A2 a2) { return gameswf::ASDisplayObjectContainer::getBoundingBox(g4_arg_cast<const gameswf::Matrix::Self **>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, int>::value)), int>::type = 0> static inline int getChildIndex(A1 a1) { return gameswf::ASDisplayObjectContainer::getChildIndex(g4_arg_cast<int>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASDisplayObjectContainer::Self *>::value && g4_can_pass<A2, bool>::value)), int>::type = 0> static inline int notifyStageChanged(A1 a1, A2 a2) { return gameswf::ASDisplayObjectContainer::notifyStageChanged(g4_arg_cast<gameswf::ASDisplayObjectContainer::Self *>(a1), g4_arg_cast<bool>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::Self **>::value)), int>::type = 0> static inline gameswf::Self * setTransform(A1 a1) { return gameswf::ASDisplayObjectContainer::setTransform(g4_arg_cast<gameswf::Self **>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASDisplayObjectContainer::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gameswf::ASDisplayObjectContainer::Destroy(g4_arg_cast<gameswf::ASDisplayObjectContainer::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASDisplayObjectContainer::Self *>::value && g4_can_pass<A2, gameswf::Character::Self *>::value)), int>::type = 0> static inline int addChild(A1 a1, A2 a2) { return gameswf::ASDisplayObjectContainer::addChild(g4_arg_cast<gameswf::ASDisplayObjectContainer::Self *>(a1), g4_arg_cast<gameswf::Character::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASDisplayObjectContainer::Self *>::value && g4_can_pass<A2, float>::value)), int>::type = 0> static inline int advance(A1 a1, A2 a2) { return gameswf::ASDisplayObjectContainer::advance(g4_arg_cast<gameswf::ASDisplayObjectContainer::Self *>(a1), g4_arg_cast<float>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, const gameswf::Matrix::Self **>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline uint8_t * getBoundingBox(A1 a1, A2 a2, A3 a3) { return gameswf::ASDisplayObjectContainer::getBoundingBox(g4_arg_cast<const gameswf::Matrix::Self **>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASDisplayObjectContainer::Self *>::value && g4_can_pass<A2, float>::value && g4_can_pass<A3, float>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> static inline gameswf::ASDisplayObjectContainer::Self * getTopmostMouseEntity(A1 a1, A2 a2, A3 a3, A4 a4) { return gameswf::ASDisplayObjectContainer::getTopmostMouseEntity(g4_arg_cast<gameswf::ASDisplayObjectContainer::Self *>(a1), g4_arg_cast<float>(a2), g4_arg_cast<float>(a3), g4_arg_cast<float *>(a4)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASDisplayObjectContainer::Self *>::value)), int>::type = 0> static inline uint32_t * thisAlive(A1 a1) { return gameswf::ASDisplayObjectContainer::thisAlive(g4_arg_cast<gameswf::ASDisplayObjectContainer::Self *>(a1)); }

    uint8_t m_rawData[39]; // +212..+250
};

// gameswf::SpriteInstance (sizeof=304, dsize=304, align=4, ztv=380 B)
class SpriteInstance : public ::gameswf::ASDisplayObjectContainer {
public:
    struct Self { uint8_t opaque[256]; };
    static uintptr_t _typeof;

    SpriteInstance() = default;
    ~SpriteInstance() override;
    intptr_t is(int32_t) override; // [2]
    const char * typeof() override; // [6]
    void construct() override; // [7]
    intptr_t setStandardMember(int32_t, const void *) override; // [8]
    intptr_t getStandardMember(int32_t, void *) override; // [9]
    intptr_t v_getMemberByName(const void *, void *) override; // [11]
    intptr_t v_onEvent(const void *) override; // [16]
    intptr_t enumerate(void *) override; // [17]
    intptr_t clearRefs(int32_t) override; // [18]
    intptr_t thisAlive() override; // [19]
    intptr_t v_dump(void *) override; // [21]
    int getEnvironment() override; // [23]
    intptr_t v_advance(float) override; // [24]
    intptr_t v_notifySetMember(const void *, const void *) override; // [25]
    intptr_t getMouseState(void *, void *, void *) override; // [30]
    double getPixelScale() override; // [35]
    intptr_t getCharacter(int32_t) override; // [36]
    intptr_t getMovieDefinition() override; // [37]
    intptr_t findExportedResource(const void *) override; // [38]
    intptr_t setPlayState(int32_t) override; // [39]
    int getPlayState() override; // [40]
    intptr_t gotoLabeledFrame(const void *) override; // [41]
    intptr_t findPreviousReplaceOrAddTag(int32_t, int32_t, int32_t) override; // [42]
    void clearDisplayObjects() override; // [43]
    intptr_t removeDisplayObject(void *) override; // [44]
    intptr_t replaceMe(void *) override; // [45]
    intptr_t v_replaceMe(void *) override; // [46]
    intptr_t addDisplayObject(uint16_t, const void *, const void *, const void *, int32_t, bool, const void *, const void *, const void *, float, uint16_t, bool) override; // [47]
    intptr_t v_moveDisplayObject(int32_t, const void *, const void *, const void *, float, uint16_t) override; // [48]
    intptr_t replaceDisplayObject(uint16_t, const void *, int32_t, const void *, const void *, const void *, float, uint16_t) override; // [49]
    intptr_t replaceDisplayObject(void *, const void *, int32_t, const void *, const void *, const void *, float, uint16_t) override; // [50]
    intptr_t v_removeDisplayObject(int32_t, int32_t) override; // [51]
    intptr_t executeFrameTags(int32_t, bool) override; // [52]
    void addActionBuffer(void *) override; // [53]
    intptr_t v_doActions(const void *) override; // [54]
    intptr_t cloneDisplayObject(const void *, int32_t) override; // [55]
    intptr_t removeDisplayObject(const void *) override; // [56]
    intptr_t getDragState(void *) override; // [57]
    intptr_t setDragState(const void *) override; // [58]
    void stopDrag() override; // [59]
    void callFrameActions(const void *) override; // [60]
    intptr_t setBackgroundColor(const void *) override; // [61]
    double getBackgroundAlpha() override; // [63]
    intptr_t attachDisplayCallback(const void *, void *, void *) override; // [68]
    void display() override; // [71]
    int getCharacterDef() override; // [76]
    intptr_t getRootMovie() override; // [77]
    int getCurrentFrame() override; // [78]
    int getFrameCount() override; // [79]
    int getLoadingFrame() override; // [80]
    intptr_t gotoFrame(int32_t) override; // [82]
    int hasKeypressEvent() override; // [85]
    int canHandleMouseEvent() override; // [86]
    int isEnabled() override; // [92]

    static int getPlayState(gameswf::SpriteInstance::Self *self);
    static int findPreviousReplaceOrAddTag(gameswf::SpriteInstance::Self *self, int a2, int a3, int a4);
    static int gotoLabeledFrame(gameswf::SpriteInstance::Self *self, const gameswf::StringI::Self *a2);
    static void addActionBuffer();
    static void callFrameActions();
    static int getDragState(gameswf::Player::Self **a1, uint32_t *a2);
    static int dump(gameswf::SpriteInstance::Self *self, gameswf::String::Self *a2);
    static int removeDisplayObject(gameswf::SpriteInstance::Self *self, gameswf::Character::Self *a2);
    static int removeDisplayObject(gameswf::SpriteInstance::Self *self, const gameswf::String::Self *a2);
    static gameswf::Root::Self * stopDrag(gameswf::Player::Self **self);
    static int clearDisplayObjects(gameswf::SpriteInstance::Self *self);
    static int removeDisplayObject(gameswf::SpriteInstance::Self *self, int a2, int a3);
    static int moveDisplayObject(gameswf::SpriteInstance::Self *self, char *a2, const gameswf::CxForm::Self *a3, const gameswf::Matrix::Self *a4, const gameswf::Effect::Self *a5, float a6);
    static gameswf::Self * doActions(int a1, int a2);
    static int getMemberByName(gameswf::SpriteInstance::Self *self, const gameswf::StringI::Self *a2, gameswf::ASValue::Self *a3);
    static int canHandleMouseEvent(gameswf::SpriteInstance::Self *self);
    static void construct(gameswf::SpriteInstance::Self *self);
    static uint32_t * thisAlive(gameswf::SpriteInstance::Self *self);
    static uint32_t * clearRefs(gameswf::RefCounted::Self **self, int a2);
    static int enumerate(gameswf::SpriteInstance::Self *self, gameswf::ASEnvironment::Self *a2);
    static int hasKeypressEvent(gameswf::SpriteInstance::Self *self);
    static gameswf::Self * attachDisplayCallback(int a1, gameswf::Self *a2, int a3, int a4);
    static int replaceDisplayObject(gameswf::SpriteInstance::Self *self, gameswf::Character::Self **a2, char *a3, unsigned int a4, const gameswf::CxForm::Self *a5, const gameswf::Matrix::Self *a6, const gameswf::Effect::Self *a7, float a8, uint16_t a9);
    static int replaceMe(gameswf::SpriteInstance::Self *self, gameswf::CharacterDef::Self *a2);
    static int isEnabled(gameswf::SpriteInstance::Self *self);
    static int findExportedResource(gameswf::SpriteInstance::Self *self, const gameswf::String::Self *a2);
    static void display(gameswf::SpriteInstance::Self *self);
    static gameswf::Self * setPlayState(int a1, char a2);
    static gameswf::Self * setDragState(gameswf::Player::Self **a1, int *a2);
    static char * notifySetMember(gameswf::SpriteInstance::Self *self, const gameswf::String::Self *a2);
    static void Destroy(gameswf::SpriteInstance::Self *self);
    static void Destroy_ea10e4ca0(gameswf::SpriteInstance::Self *self);
    static gameswf::SpriteInstance::Self * Construct(gameswf::Self **self, gameswf::Player::Self *a2, gameswf::MovieDefinitionSub::Self *a3, gameswf::Character::Self *a4, gameswf::Character::Self *a5, char *a6);
    static int executeFrameTagsReverse(gameswf::SpriteInstance::Self *self, int a2);
    static int gotoFrame(gameswf::SpriteInstance::Self *self, int a2);
    static int executeRemoveTags(gameswf::SpriteInstance::Self *self, int a2);
    static int doActions(gameswf::SpriteInstance::Self *self);
    static void advance(gameswf::SpriteInstance::Self *self, int a2);
    static gameswf::Self * doInitActions(gameswf::SpriteInstance::Self *self);
    static gameswf::SpriteInstance::Self * replaceMe(gameswf::SpriteInstance::Self *self, gameswf::MovieDefinition::Self *a2);
    static gameswf::Self * invokeConstructor(gameswf::Self ***self);
    static gameswf::Character::Self * addDisplayObject(gameswf::Character::Self *a1, uint16_t a2, int a3, int a4, uint32_t *a5, int a6, char a7, gameswf::CxForm::Self *a8, gameswf::Matrix::Self *a9, gameswf::Effect::Self *a10, float a11, uint16_t a12, char a13);
    static gameswf::Self * setFrameScript(gameswf::RefCounted::Self **self, int a2);
    static gameswf::Self * executeFrameTags(gameswf::SpriteInstance::Self *self, int a2, bool a3);
    static int gotoFrame(gameswf::SpriteInstance::Self *self, const gameswf::String::Self *a2);
    static int getFrameIdFromLabel(gameswf::SpriteInstance::Self *self, const gameswf::StringI::Self *a2);
    static int getIdAtDepth(gameswf::SpriteInstance::Self *self, int a2);
    static int getHighestDepth(gameswf::SpriteInstance::Self *self);
    static int getFileBytes(gameswf::SpriteInstance::Self *self);
    static int getLoadedBytes(gameswf::SpriteInstance::Self *self);
    static gameswf::MovieDefImpl::Self * setFPS(gameswf::Player::Self **self, float a2);
    static gameswf::RefCounted::Self * getASTransform(gameswf::SpriteInstance::Self *self);
    static int getStandardMember(gameswf::ASObject::Self *a1, int a2, gameswf::ASValue::Self *a3);
    static gameswf::SpriteInstance::Self * cloneDisplayObject(gameswf::SpriteInstance::Self *self, const gameswf::String::Self *a2, int a3);
    static int setStandardMember(gameswf::RefCounted::Self *a2, int a3, gameswf::RefCounted::Self **a4);
    static int addScript(gameswf::SpriteInstance::Self *self, int a2, gameswf::ASFunction::Self *a3);
    static bool is(gameswf::SpriteInstance::Self *self, int a2);
    static int getCharacterDef(gameswf::SpriteInstance::Self *self);
    static int getMovieDefinition(gameswf::SpriteInstance::Self *self);
    static int getCurrentFrame(gameswf::SpriteInstance::Self *self);
    static int getFrameCount(gameswf::SpriteInstance::Self *self);
    static int getLoadingFrame(gameswf::SpriteInstance::Self *self);
    static int getCharacter();
    static gameswf::Root::Self * setBackgroundColor(gameswf::Player::Self **self, const gameswf::Color::Self *a2);
    static int * getMouseState(gameswf::Player::Self **self, int *a2, int *a3, int *a4);
    static long double getPixelScale(gameswf::Player::Self **self);
    static long double getBackgroundAlpha(gameswf::Player::Self **self);
    static int getRootMovie(gameswf::SpriteInstance::Self *self);
    static int getCanvas(void *self);
    template <typename A1, typename std::enable_if<!(std::is_same<A1, gameswf::SpriteInstance::Self *>::value), int>::type = 0> static inline void Destroy(A1 a1) { gameswf::SpriteInstance::Destroy(g4_arg_cast<gameswf::SpriteInstance::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!(std::is_same<A1, gameswf::Self ***>::value), int>::type = 0> static inline gameswf::Self * invokeConstructor(A1 a1) { return gameswf::SpriteInstance::invokeConstructor(g4_arg_cast<gameswf::Self ***>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gameswf::Player::Self **>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> static inline int * getMouseState(A1 a1, A2 a2, A3 a3, A4 a4) { return gameswf::SpriteInstance::getMouseState(g4_arg_cast<gameswf::Player::Self **>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int *>(a4)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::SpriteInstance::Self *>::value)), int>::type = 0> static inline int isEnabled(A1 a1) { return gameswf::SpriteInstance::isEnabled(g4_arg_cast<gameswf::SpriteInstance::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gameswf::Self **>::value && g4_can_pass<A2, gameswf::Player::Self *>::value && g4_can_pass<A3, gameswf::MovieDefinitionSub::Self *>::value && g4_can_pass<A4, gameswf::Character::Self *>::value && g4_can_pass<A5, gameswf::Character::Self *>::value && g4_can_pass<A6, char *>::value)), int>::type = 0> static inline gameswf::SpriteInstance::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gameswf::SpriteInstance::Construct(g4_arg_cast<gameswf::Self **>(a1), g4_arg_cast<gameswf::Player::Self *>(a2), g4_arg_cast<gameswf::MovieDefinitionSub::Self *>(a3), g4_arg_cast<gameswf::Character::Self *>(a4), g4_arg_cast<gameswf::Character::Self *>(a5), g4_arg_cast<char *>(a6)); }
    static int add_empty_movieclip(gameswf::SpriteInstance::Self *self, const char *s, int depth);
    template <typename... A> static inline int add_empty_movieclip(A&&... a) { return g4_adapt_call(static_cast<int (*)(gameswf::SpriteInstance::Self *, const char *, int)>(&add_empty_movieclip), a...); }
    static int createTextField(gameswf::SpriteInstance::Self *self, const char *s, int depth, int x, int y, int width, int height);
    template <typename... A> static inline int createTextField(A&&... a) { return g4_adapt_call(static_cast<int (*)(gameswf::SpriteInstance::Self *, const char *, int, int, int, int, int)>(&createTextField), a...); }
    static gameswf::Character::Self * attachMovie(gameswf::SpriteInstance::Self *self, const gameswf::String::Self *a2, char *a3, int a4);
    template <typename... A> static inline gameswf::Character::Self * attachMovie(A&&... a) { return g4_adapt_call(static_cast<gameswf::Character::Self * (*)(gameswf::SpriteInstance::Self *, const gameswf::String::Self *, char *, int)>(&attachMovie), a...); }
    static int getGraphics(gameswf::SpriteInstance::Self *self);
    template <typename... A> static inline int getGraphics(A&&... a) { return g4_adapt_call(static_cast<int (*)(gameswf::SpriteInstance::Self *)>(&getGraphics), a...); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::SpriteInstance::Self *>::value)), int>::type = 0> static inline gameswf::Self * doInitActions(A1 a1) { return gameswf::SpriteInstance::doInitActions(g4_arg_cast<gameswf::SpriteInstance::Self *>(a1)); }

    uint8_t m_rawData[53]; // +251..+303
};

// gameswf::ASStage (sizeof=304, dsize=304, align=4, ztv=380 B)
class ASStage : public ::gameswf::SpriteInstance {
public:
    struct Self { uint8_t opaque[256]; };

    ASStage() = default;
    ~ASStage() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t setStandardMember(int32_t, const void *) override; // [8]
    intptr_t getStandardMember(int32_t, void *) override; // [9]

    static void init();
    static int getStandardMember(gameswf::Player::Self **a1, int a2, gameswf::ASValue::Self *a3);
    static int setStandardMember(gameswf::Player::Self **a2, int a3, gameswf::ASValue::Self *a4);
    static gameswf::ASStage::Self * Construct(gameswf::Self **self, gameswf::Player::Self *a2, gameswf::MovieDefinitionSub::Self *a3);
    static gameswf::Self ** newOp(gameswf::ASStage::Self *self);
    static int setRoot(gameswf::ASStage::Self *self, gameswf::Character::Self *a2);
    static bool is(gameswf::ASStage::Self *self, int a2);
    static void Destroy(gameswf::ASStage::Self *self);
    static void Destroy_ea11622e0(gameswf::ASStage::Self *self);
};

// gameswf::EditTextCharacter (sizeof=636, dsize=636, align=4, ztv=380 B)
class EditTextCharacter : public ::gameswf::ASDisplayObjectContainer {
public:
    struct Self { uint8_t opaque[256]; };

    EditTextCharacter() = default;
    ~EditTextCharacter() override;
    intptr_t is(int32_t) override; // [2]
    const char * toString() override; // [3]
    intptr_t setStandardMember(int32_t, const void *) override; // [8]
    intptr_t getStandardMember(int32_t, void *) override; // [9]
    intptr_t v_getMemberByName(const void *, void *) override; // [11]
    intptr_t v_advance(float) override; // [24]
    intptr_t getTopmostMouseEntity(float, float) override; // [27]
    intptr_t getTopmostMouseEntity(G4PointRaw, const void *) override; // [28]
    intptr_t v_hitTest(float, float, bool) override; // [29]
    void onGotFocus() override; // [31]
    void onLostFocus() override; // [32]
    int isFocusNeedsPress() override; // [33]
    intptr_t updateWorldMatrix() override; // [69]
    intptr_t updateWorldCxForm() override; // [70]
    void display() override; // [71]
    intptr_t getBoundInternal(void *) override; // [74]
    intptr_t v_getBoundingBox(const void *, void *) override; // [75]
    int getCharacterDef() override; // [76]
    int canHandleMouseEvent() override; // [86]

    static int canHandleMouseEvent(gameswf::EditTextCharacter::Self *self);
    static bool hitTest(gameswf::EditTextCharacter::Self *self, float a2, float a3);
    static int getBoundingBox(gameswf::ASDisplayObjectContainer::Self *a1, int a2, int a3);
    static int advance(gameswf::EditTextCharacter::Self *self, float a2);
    static int getTopmostMouseEntity(gameswf::ASDisplayObjectContainer::Self *a1, float a2, float a3, int a4);
    static int getMemberByName(gameswf::EditTextCharacter::Self *self, const gameswf::StringI::Self *a2, gameswf::ASValue::Self *a3);
    static int getStandardMember(int a2, int a3, gameswf::ASValue::Self *a4);
    static gameswf::EditTextCharacter::Self * getTopmostMouseEntity(gameswf::EditTextCharacter::Self *self, float a2, float a3);
    static gameswf::Self * showCursor(gameswf::EditTextCharacter::Self *self);
    static int getVarName(gameswf::EditTextCharacter::Self *self);
    static gameswf::EditTextCharacter::Self * resetBoundingBox(gameswf::EditTextCharacter::Self *self, unsigned int a2, unsigned int a3);
    static int alignLine(int a1, int a2, int *a3, int a4, float a5);
    static gameswf::array<gameswf::TextGlyphRecord> * updateRecordOffsets(gameswf::EditTextCharacter::Self *self, gameswf::array<gameswf::TextGlyphRecord> *a2, float a3, float a4, float a5, float a6);
    static long double getRecordWidth(gameswf::EditTextCharacter::Self *self, const gameswf::array<gameswf::TextGlyphRecord> *a2);
    static float * getMaxHeight(gameswf::EditTextCharacter::Self *self, const gameswf::array<gameswf::TextGlyphRecord> *a2, float *a3, float *a4);
    static float * getCurrentZoneMargins(gameswf::EditTextCharacter::Self *self, float *a2, float *a3);
    static int getGlyphCount(gameswf::EditTextCharacter::Self *self, const gameswf::array<gameswf::TextGlyphRecord> *a2);
    static void updateChildBounds(gameswf::EditTextCharacter::Self *self);
    static gameswf::EditTextCharacter::Self * getCharBoundaries(gameswf::EditTextCharacter::Self *self, int a2, gameswf::Rect::Self *a3);
    static float * updateCursorPosition(gameswf::EditTextCharacter::Self *self);
    static int flushPendingWord(gameswf::EditTextCharacter::Self *self, bool a2);
    static void display(long double a1, gameswf::EditTextCharacter::Self *self);
    static gameswf::Self * preloadGlyphs(uint32_t *a1, int a2);
    static gameswf::Self * preloadGlyphs(gameswf::EditTextCharacter::Self *self);
    static void Destroy(gameswf::EditTextCharacter::Self *self);
    static void Destroy_ea1100c10(gameswf::EditTextCharacter::Self *self);
    static int isAccepted(gameswf::EditTextCharacter::Self *self, uint16_t a2);
    static char * addPendingRecord(int a1, int a2);
    static void appendText(long double a1, gameswf::EditTextCharacter::Self *a2, gameswf::array<unsigned short> *a3, int a4, int a5, int *a6);
    static int appendText(long double a1, gameswf::EditTextCharacter::Self *a2, gameswf::String::Self *a3, int *a4);
    static float * addFloatingZone(int a1, int a2, int a3, int *a4);
    static gameswf::RefCounted::Self * appendImage(int a1, gameswf::String::Self *a2, gameswf::Self *a3, int a4, int a5, int a6);
    static void formatText(long double a1, gameswf::EditTextCharacter::Self *self);
    static void onTouchEvent(long double a1, gameswf::EditTextCharacter::Self *self, float a3, float a4);
    static void setText(long double a1, gameswf::EditTextCharacter::Self *self, const gameswf::String::Self *a3, bool a4);
    static char * toString(long double a1, gameswf::EditTextCharacter::Self *self);
    static char * setTextValue(long double a1, gameswf::Player::Self ***self, const gameswf::String::Self *a3, bool a4);
    static gameswf::EditTextCharacter::Self * Construct(long double a1, gameswf::EditTextCharacter::Self *self, gameswf::Player::Self *a3, gameswf::Character::Self *a4, gameswf::EditTextCharacterDef::Self *a5, char *a6);
    static int setStandardMember(gameswf::Character::Self *a3, int a4, char **a5);
    static void onKeyboardEvent(long double a1, gameswf::EditTextCharacter::Self *self, const gameswf::ASKeyboardEvent::Self *a3);
    static gameswf::EditTextCharacter::Self * onLostFocus(long double a1, gameswf::EditTextCharacter::Self *self);
    static void onGotFocus(long double a1, gameswf::EditTextCharacter::Self *self);
    static int resetFormat(long double a1, gameswf::EditTextCharacter::Self *self, gameswf::ASTextFormat::Self *a3);
    static bool is(gameswf::EditTextCharacter::Self *self, int a2);
    static int getCharacterDef(gameswf::EditTextCharacter::Self *self);
    static int isFocusNeedsPress(gameswf::EditTextCharacter::Self *self);
    static gameswf::Rect::Self * getBoundInternal(gameswf::EditTextCharacter::Self *self, gameswf::Rect::Self *a2);
    static uint32_t * updateWorldCxForm(gameswf::EditTextCharacter::Self *self);
    static uint32_t updateWorldMatrix(gameswf::EditTextCharacter::Self *self);
    template <typename A1> static inline long double getRecordWidth(A1 a1) { return gameswf::EditTextCharacter::getRecordWidth(g4_arg_cast<gameswf::EditTextCharacter::Self *>(a1), g4_arg_cast<const gameswf::array<gameswf::TextGlyphRecord> *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(std::is_same<A1, gameswf::EditTextCharacter::Self *>::value && std::is_same<A2, const gameswf::array<gameswf::TextGlyphRecord> *>::value && std::is_same<A3, float *>::value && std::is_same<A4, float *>::value), int>::type = 0> static inline float * getMaxHeight(A1 a1, A2 a2, A3 a3, A4 a4) { return gameswf::EditTextCharacter::getMaxHeight(g4_arg_cast<gameswf::EditTextCharacter::Self *>(a1), g4_arg_cast<const gameswf::array<gameswf::TextGlyphRecord> *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<float *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5> static inline gameswf::EditTextCharacter::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gameswf::EditTextCharacter::Construct(0.0L, g4_arg_cast<gameswf::EditTextCharacter::Self *>(a1), g4_arg_cast<gameswf::Player::Self *>(a2), g4_arg_cast<gameswf::Character::Self *>(a3), g4_arg_cast<gameswf::EditTextCharacterDef::Self *>(a4), g4_arg_cast<char *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, long double>::value && g4_can_pass<A2, gameswf::EditTextCharacter::Self *>::value && g4_can_pass<A3, gameswf::array<unsigned short> *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int *>::value)), int>::type = 0> static inline void appendText(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { gameswf::EditTextCharacter::appendText(g4_arg_cast<long double>(a1), g4_arg_cast<gameswf::EditTextCharacter::Self *>(a2), g4_arg_cast<gameswf::array<unsigned short> *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int *>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline uint32_t * updateWorldCxForm(A1 a1, A2, A3, A4) { return gameswf::EditTextCharacter::updateWorldCxForm(g4_arg_cast<gameswf::EditTextCharacter::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, long double>::value && g4_can_pass<A2, gameswf::EditTextCharacter::Self *>::value && g4_can_pass<A3, gameswf::Player::Self *>::value && g4_can_pass<A4, gameswf::Character::Self *>::value && g4_can_pass<A5, gameswf::EditTextCharacterDef::Self *>::value && g4_can_pass<A6, char *>::value)), int>::type = 0> static inline gameswf::EditTextCharacter::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gameswf::EditTextCharacter::Construct(g4_arg_cast<long double>(a1), g4_arg_cast<gameswf::EditTextCharacter::Self *>(a2), g4_arg_cast<gameswf::Player::Self *>(a3), g4_arg_cast<gameswf::Character::Self *>(a4), g4_arg_cast<gameswf::EditTextCharacterDef::Self *>(a5), g4_arg_cast<char *>(a6)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::EditTextCharacter::Self *>::value && g4_can_pass<A2, const gameswf::array<gameswf::TextGlyphRecord> *>::value)), int>::type = 0> static inline long double getRecordWidth(A1 a1, A2 a2) { return gameswf::EditTextCharacter::getRecordWidth(g4_arg_cast<gameswf::EditTextCharacter::Self *>(a1), g4_arg_cast<const gameswf::array<gameswf::TextGlyphRecord> *>(a2)); }
    template <typename A1, typename A2, typename A3> static inline char * setTextValue(A1 a1, A2 a2, A3 a3) { return gameswf::EditTextCharacter::setTextValue(0.0L, g4_arg_cast<gameswf::Player::Self ***>(a1), g4_arg_cast<const gameswf::String::Self *>(a2), g4_arg_cast<bool>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, long double>::value && g4_can_pass<A2, gameswf::EditTextCharacter::Self *>::value && g4_can_pass<A3, gameswf::String::Self *>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> static inline int appendText(A1 a1, A2 a2, A3 a3, A4 a4) { return gameswf::EditTextCharacter::appendText(g4_arg_cast<long double>(a1), g4_arg_cast<gameswf::EditTextCharacter::Self *>(a2), g4_arg_cast<gameswf::String::Self *>(a3), g4_arg_cast<int *>(a4)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, long double>::value && g4_can_pass<A2, gameswf::EditTextCharacter::Self *>::value && g4_can_pass<A3, const gameswf::ASKeyboardEvent::Self *>::value)), int>::type = 0> static inline void onKeyboardEvent(A1 a1, A2 a2, A3 a3) { gameswf::EditTextCharacter::onKeyboardEvent(g4_arg_cast<long double>(a1), g4_arg_cast<gameswf::EditTextCharacter::Self *>(a2), g4_arg_cast<const gameswf::ASKeyboardEvent::Self *>(a3)); }

    uint8_t m_rawData[385]; // +251..+635
};

// gameswf::ASLoader (sizeof=288, dsize=288, align=4, ztv=380 B)
class ASLoader : public ::gameswf::ASDisplayObjectContainer {
public:
    struct Self { uint8_t opaque[256]; };

    ASLoader() = default;
    ~ASLoader() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t getStandardMember(int32_t, void *) override; // [9]
    intptr_t clearRefs(int32_t) override; // [18]
    intptr_t thisAlive() override; // [19]
    intptr_t getMovieDefinition() override; // [37]
    int getCharacterDef() override; // [76]

    static void init();
    static int thisAlive(gameswf::ASLoader::Self *self);
    static uint32_t * clearRefs(gameswf::RefCounted::Self **self, int a2);
    static int getStandardMember(gameswf::Self **a2, int a3, gameswf::ASValue::Self *a4);
    static gameswf::Self * unload(int a1);
    static int load(uint32_t *a1);
    static gameswf::Self ** createClass(gameswf::ASLoader::Self *self);
    static gameswf::ASLoader::Self * Construct(gameswf::ASLoader::Self *self, gameswf::Player::Self *a2);
    static gameswf::ASLoader::Self * newOp(gameswf::ASLoader::Self *self);
    static int loadComplete(gameswf::RefCounted::Self **a1, uint32_t *a2);
    static bool is(gameswf::ASLoader::Self *self, int a2);
    static int getCharacterDef(gameswf::ASLoader::Self *self);
    static int getMovieDefinition(gameswf::ASLoader::Self *self);
    static void Destroy(gameswf::RefCounted::Self **self);
    static void Destroy_ea1162a10(gameswf::RefCounted::Self **self);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, gameswf::ASLoader::Self *>::value && std::is_same<A2, gameswf::Player::Self *>::value), int>::type = 0> static inline gameswf::ASLoader::Self * Construct(A1 a1, A2 a2) { return gameswf::ASLoader::Construct(g4_arg_cast<gameswf::ASLoader::Self *>(a1), g4_arg_cast<gameswf::Player::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASLoader::Self *>::value)), int>::type = 0> static inline int thisAlive(A1 a1) { return gameswf::ASLoader::thisAlive(g4_arg_cast<gameswf::ASLoader::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::RefCounted::Self **>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> static inline int loadComplete(A1 a1, A2 a2) { return gameswf::ASLoader::loadComplete(g4_arg_cast<gameswf::RefCounted::Self **>(a1), g4_arg_cast<uint32_t *>(a2)); }

    uint8_t m_rawData[37]; // +251..+287
};

// gameswf::ASModel3D (sizeof=332, dsize=332, align=4, ztv=388 B)
class ASModel3D : public ::gameswf::ASDisplayObjectContainer {
public:
    struct Self { uint8_t opaque[256]; };

    // gameswf::ASModel3D::Animator (sizeof=56, dsize=56, align=4, ztv=16 B)
    class Animator : public ::gameswf::RefCounted {
    public:
        struct Self { uint8_t opaque[256]; };

        Animator() = default;
        ~Animator() override;

        static void Destroy(gameswf::ASModel3D::Animator::Self *self);
        static void Destroy_ea1162cc0(gameswf::ASModel3D::Animator::Self *self);

        uint8_t m_rawData[44]; // +12..+55
    };

    ASModel3D() = default;
    ~ASModel3D() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t setMemberByName(const void *, const void *) override; // [12]
    intptr_t v_advance(float) override; // [24]
    void display() override; // [71]
    virtual void v_loadModel(const void *, void *); // [93]
    virtual void unloadModel(); // [94]

    static int init(int a1);
    static int unload(int a1);
    static int setTransitionTime(int a1);
    static int setWeight(int a1);
    static float * setLightDiffuse(int a1);
    static int setLightPosition(int a1);
    static int advance(gameswf::ASModel3D::Self *self, float a2);
    static int setTechnique(int a2);
    static int addLight(int a1);
    static int load(uint32_t *a1);
    static gameswf::Self ** createClass(gameswf::ASModel3D::Self *self);
    static gameswf::ASModel3D::Self * removeChild(gameswf::ASModel3D::Self *self, gameswf::Self **a2);
    static gameswf::ASModel3D::Self * removeChildNode(int a1);
    static uint32_t * unloadModel(gameswf::ASModel3D::Self *self);
    static void Destroy(volatile int32_t **self);
    static void Destroy_ea115b9f0(volatile int32_t **self);
    static int addChild(gameswf::Self **self, gameswf::Self **a2);
    static int addChildNode(int a1);
    static gameswf::ASModel3D::Self * Construct(gameswf::ASModel3D::Self *self, gameswf::Player::Self *a2);
    static gameswf::ASModel3D::Self * newOp(gameswf::ASModel3D::Self *self);
    static int addNodeAnimator(gameswf::ASModel3D::Self *self);
    static int setMemberByName(gameswf::ASModel3D::Self *self, const gameswf::StringI::Self *a2, const gameswf::ASValue::Self *a3);
    static void loadModel(gameswf::ASModel3D::Self *self, const gameswf::String::Self *a2, gameswf::ASArray::Self *a3);
    static gameswf::ASModel3D::Self * getCurrentNodeAnimator(gameswf::ASModel3D::Self *self, int a2, int a3);
    static void getCurrentAnimation(int a1);
    static gameswf::ASModel3D::Self * getNextNodeAnimator(gameswf::ASModel3D::Self *self, int a2, int a3);
    static int setCurrentAnimation(int a1);
    static int setLoop(int a1);
    static int setClip(int a1);
    static gameswf::Self * updateChildTransformation(const gameswf::Matrix::Self **self);
    static int display(gameswf::ASModel3D::Self *self);
    static bool is(gameswf::ASModel3D::Self *self, int a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gameswf::ASModel3D::Destroy(g4_arg_cast<volatile int32_t **>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASModel3D::Self *>::value)), int>::type = 0> static inline gameswf::Self ** createClass(A1 a1) { return gameswf::ASModel3D::createClass(g4_arg_cast<gameswf::ASModel3D::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASModel3D::Self *>::value && g4_can_pass<A2, gameswf::Player::Self *>::value)), int>::type = 0> static inline gameswf::ASModel3D::Self * Construct(A1 a1, A2 a2) { return gameswf::ASModel3D::Construct(g4_arg_cast<gameswf::ASModel3D::Self *>(a1), g4_arg_cast<gameswf::Player::Self *>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASModel3D::Self *>::value && g4_can_pass<A2, const gameswf::String::Self *>::value && g4_can_pass<A3, gameswf::ASArray::Self *>::value)), int>::type = 0> static inline void loadModel(A1 a1, A2 a2, A3 a3) { gameswf::ASModel3D::loadModel(g4_arg_cast<gameswf::ASModel3D::Self *>(a1), g4_arg_cast<const gameswf::String::Self *>(a2), g4_arg_cast<gameswf::ASArray::Self *>(a3)); }
    static uint32_t * createScene(gameswf::ASModel3D::Self *self);
    template <typename... A> static inline uint32_t * createScene(A&&... a) { return g4_adapt_call(static_cast<uint32_t * (*)(gameswf::ASModel3D::Self *)>(&createScene), a...); }

    uint8_t m_rawData[81]; // +251..+331
};

// gameswf::ASParticleSystem (sizeof=332, dsize=332, align=4, ztv=392 B)
class ASParticleSystem : public ::gameswf::ASModel3D {
public:
    struct Self { uint8_t opaque[256]; };

    ASParticleSystem() = default;
    ~ASParticleSystem() override;
    intptr_t is(int32_t) override; // [2]
    void unloadModel() override; // [94]
    virtual void loadModel(const void *); // [95]

    static int init(int a1);
    static gameswf::ASModel3D::Self * newOp(gameswf::ASParticleSystem::Self *self);
    static void loadModel(gameswf::ASParticleSystem::Self *self, const gameswf::String::Self *a2);
    static gameswf::Player::Self * createClass(gameswf::ASParticleSystem::Self *self);
    static bool is(gameswf::ASParticleSystem::Self *self, int a2);
    static void Destroy(volatile int32_t **self);
    static void Destroy_ea1163350(volatile int32_t **self);
};

// gameswf::RenderFX (sizeof=340, dsize=340, align=4, ztv=40 B)
class RenderFX {
public:
    struct Self { uint8_t opaque[256]; };
    struct DepthSearchData {
        struct Self { uint8_t opaque[256]; };
        static char * Init(gameswf::RenderFX::DepthSearchData::Self *self, gameswf::Character::Self *a2, const char *a3);
    };

    // gameswf::RenderFX::EventListener (sizeof=4, dsize=4, align=4, ztv=32 B)
    class EventListener {
    public:
        struct Self { uint8_t opaque[256]; };

        EventListener() = default;
        virtual ~EventListener();
        virtual void onEventSlot2(); // [2]
        virtual void onEventSlot3(); // [3]
        virtual int onEventSlot4(); // [4]
        virtual void v_onClassInitialized(void *); // [5]
    };

    // gameswf::RenderFX::GlfEventReceiver (sizeof=12, dsize=12, align=4, ztv=20 B)
    class GlfEventReceiver {
    public:
        struct Self { uint8_t opaque[256]; };

        GlfEventReceiver() = default;
        virtual ~GlfEventReceiver();
        virtual intptr_t OnEvent(const void *); // [2]

        static int OnEvent(long double a1, int a2, int16_t *a3);
        static void Destroy(gameswf::RenderFX::GlfEventReceiver::Self *self);
        static void Destroy_ea111b8b0(gameswf::RenderFX::GlfEventReceiver::Self *self);

        uint8_t m_rawData[8]; // +4..+11
    };

    RenderFX() = default;
    virtual ~RenderFX();
    virtual void load(const void *, void *); // [2]
    virtual intptr_t unload(); // [3]
    virtual intptr_t update(int32_t, bool); // [4]
    virtual intptr_t updateCursor(void *, int32_t); // [5]
    virtual intptr_t notifyClassInitialized(void *); // [6]
    virtual intptr_t forceFlashInputBehavior(bool); // [7]

    static int notifyClassInitialized(gameswf::RenderFX::Self *self, gameswf::ASClass::Self *a2);
    static gameswf::RenderFX::Self * Construct(gameswf::RenderFX::Self *self);
    static int forceTexturesToVRAM(gameswf::RenderFX::Self *self, bool a2);
    static int unloadTextures(gameswf::Player::Self **self);
    static int setEventListener(int a1, int a2);
    static char * getController(gameswf::RenderFX::Self *self, int a2);
    static char * setControllerEnabled(gameswf::RenderFX::Self *self, int a2, bool a3);
    static gameswf::RenderFX::Self * setInputBehavior(gameswf::RenderFX::Self *self, int a2);
    static gameswf::RenderFX::Self * forceFlashInputBehavior(gameswf::RenderFX::Self *self, bool a2);
    static gameswf::RenderFX::Self * getRootHandle(gameswf::RenderFX::Self *self, int a2);
    static gameswf::RenderFX::Self * getStage(gameswf::RenderFX::Self *self, int a2);
    static int getRoot(gameswf::RenderFX::Self *self);
    static gameswf::RenderFX::Self * findClass(gameswf::RenderFX::Self *self, const gameswf::String::Self *a2, const gameswf::String::Self *a3, gameswf::String::Self *a4);
    static gameswf::RenderFX::Self * createObject(gameswf::RenderFX::Self *self, const gameswf::String::Self *a2, const gameswf::String::Self *a3, const gameswf::String::Self *a4);
    static gameswf::CharacterHandle::Self * createBitmap(gameswf::CharacterHandle::Self *a1, int a2, int a3, int a4);
    static int setTextBufferingEnabled(gameswf::RenderFX::Self *self, bool a2);
    static uint32_t * flushBufferedText();
    static int setAutoLoadGlyphsEnabled(gameswf::RenderFX::Self *self, bool a2);
    static int setRenderCachingEnabled(gameswf::RenderFX::Self *self, bool a2);
    static int preloadGlyphs(int a1, int a2, int a3, char *s, int a5, char a6, char a7, int a8);
    static int preloadGlyphs(int a1, char *a2, char *s, int a4, char a5, char a6, int a7);
    static uint32_t * replaceTexture(int a1, char *s, int a3, int *a4, int a5, int a6, gameswf::Self *a7, int a8);
    static void traceHierarchy(gameswf::RenderFX::Self *self, gameswf::Character::Self *a2, int a3, int a4);
    static void traceHierarchy(gameswf::RenderFX::Self *a1, gameswf::CharacterHandle::Self *a2, int a3);
    static int notifyFSCommand(gameswf::RenderFX::Self *self, const char *a2, const char *a3);
    static int sendEvent(gameswf::RenderFX::Self *self, Event *a2);
    static void setFocus(gameswf::Character::Self **a1, gameswf::CharacterHandle::Self *a2, int a3, char a4);
    static int resetFocus(gameswf::Character::Self **self, int a2);
    static int update(gameswf::Root::Self **self, int a2, bool a3);
    static char updateCursor(size_t a1, float a2, size_t a3, size_t a4, gameswf::RenderFX::Self *self, Cursor *a6, unsigned int a7);
    static int setViewport(int a1, int a2, unsigned int a3, char *a4, int a5, int a6);
    static int setBounds(int a1, int a2, int a3, int a4, int a5, int a6);
    static int setStageSize(gameswf::Player::Self **self, int a2, int a3);
    static int setGarbageCollectorTime(gameswf::RenderFX::Self *self, int a2);
    static int setGarbageCollectorIntervalTime(gameswf::RenderFX::Self *self, int a2);
    static int setGarbageCollectorObjectThreshold(gameswf::RenderFX::Self *self, int a2);
    static int getViewportWidth(gameswf::RenderFX::Self *self);
    static int getViewportHeight(gameswf::RenderFX::Self *self);
    static int getBoundWidth(gameswf::RenderFX::Self *self);
    static int getBoundHeight(gameswf::RenderFX::Self *self);
    static int getMovieWidth(gameswf::Root::Self **self);
    static int getMovieHeight(gameswf::Root::Self **self);
    static gameswf::Root::Self * logicalToScreen(gameswf::Root::Self **self, gameswf::Point::Self *a2);
    static gameswf::Root::Self * screenToLogical(gameswf::Root::Self **self, gameswf::Point::Self *a2);
    static uint32_t * beginDisplay(gameswf::Player::Self **self);
    static uint32_t * endDisplay(gameswf::Player::Self **self);
    static uint32_t * render(int a1, int a2);
    static void setContext(int a1, int a2);
    static void unload(gameswf::RefCounted::Self **self);
    static void Destroy(gameswf::RenderFX::Self *self);
    static void Destroy_ea111a120(gameswf::RenderFX::Self *self);
    static void load(gameswf::RenderFX::Self *self, char *a2, gameswf::PlayerContext::Self *a3);
    static gameswf::RenderFX::Self * getContext(gameswf::RenderFX::Self *self, int a2);
    static char collectCharacters(int a1, int a2, gameswf::Character::Self *a3, char *needle, int a5);
    static int findCharacters(int a1, uint32_t *a2, gameswf::CharacterHandle::Self *a3, char *needle, int a5);
    static int preloadGlyphs(int a1, gameswf::CharacterHandle::Self *a2);
    static int depthSearch(gameswf::RenderFX::Self *self, int a2);
    static int findTarget(gameswf::Root::Self **self, char *s, gameswf::Character::Self *a3);
    static gameswf::CharacterHandle::Self * find(gameswf::CharacterHandle::Self *a1, gameswf::Root::Self **a2, char *s, gameswf::CharacterHandle::Self *a4);
    static void forwardEvent(long double a1, gameswf::RenderFX::Self *a2, int16_t *a3);
    template <typename A1> static inline gameswf::CharacterHandle::Self * find(A1 a1) { return gameswf::RenderFX::find(g4_arg_cast<gameswf::CharacterHandle::Self *>(a1), g4_arg_cast<gameswf::Root::Self **>(0), g4_arg_cast<char *>(0), g4_arg_cast<gameswf::CharacterHandle::Self *>(0)); }
    template <typename A1> static inline gameswf::RenderFX::Self * getRootHandle(A1 a1) { return gameswf::RenderFX::getRootHandle(g4_arg_cast<gameswf::RenderFX::Self *>(a1), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3> static inline gameswf::RenderFX::Self * findClass(A1 a1, A2 a2, A3 a3) { return gameswf::RenderFX::findClass(g4_arg_cast<gameswf::RenderFX::Self *>(a1), g4_arg_cast<const gameswf::String::Self *>(a2), g4_arg_cast<const gameswf::String::Self *>(a3), g4_arg_cast<gameswf::String::Self *>(0)); }
    template <typename A1, typename A2, typename A3> static inline char updateCursor(A1 a1, A2 a2, A3 a3) { return gameswf::RenderFX::updateCursor(g4_arg_cast<size_t>(a1), g4_arg_cast<float>(a2), g4_arg_cast<size_t>(a3), g4_arg_cast<size_t>(0), g4_arg_cast<gameswf::RenderFX::Self *>(0), g4_arg_cast<Cursor *>(0), g4_arg_cast<unsigned int>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::RenderFX::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gameswf::RenderFX::Destroy(g4_arg_cast<gameswf::RenderFX::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::RenderFX::Self *>::value)), int>::type = 0> static inline void Destroy_ea111a120(A1 a1) { gameswf::RenderFX::Destroy_ea111a120(g4_arg_cast<gameswf::RenderFX::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, long double>::value && g4_can_pass<A2, gameswf::RenderFX::Self *>::value && g4_can_pass<A3, int16_t *>::value)), int>::type = 0> static inline void forwardEvent(A1 a1, A2 a2, A3 a3) { gameswf::RenderFX::forwardEvent(g4_arg_cast<long double>(a1), g4_arg_cast<gameswf::RenderFX::Self *>(a2), g4_arg_cast<int16_t *>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::Root::Self **>::value)), int>::type = 0> static inline int getMovieWidth(A1 a1) { return gameswf::RenderFX::getMovieWidth(g4_arg_cast<gameswf::Root::Self **>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline uint32_t * render(A1 a1, A2 a2) { return gameswf::RenderFX::render(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, gameswf::CharacterHandle::Self *>::value && g4_can_pass<A4, char *>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline int findCharacters(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gameswf::RenderFX::findCharacters(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<gameswf::CharacterHandle::Self *>(a3), g4_arg_cast<char *>(a4), g4_arg_cast<int>(a5)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gameswf::Root::Self **>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, gameswf::Character::Self *>::value)), int>::type = 0> static inline int findTarget(A1 a1, A2 a2, A3 a3) { return gameswf::RenderFX::findTarget(g4_arg_cast<gameswf::Root::Self **>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<gameswf::Character::Self *>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::RefCounted::Self **>::value)), int>::type = 0> static inline void unload(A1 a1) { gameswf::RenderFX::unload(g4_arg_cast<gameswf::RefCounted::Self **>(a1)); }
    template <typename A1> static inline uint32_t * flushBufferedText(A1) { return gameswf::RenderFX::flushBufferedText(); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::RenderFX::Self *>::value)), int>::type = 0> static inline gameswf::RenderFX::Self * Construct(A1 a1) { return gameswf::RenderFX::Construct(g4_arg_cast<gameswf::RenderFX::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gameswf::RenderFX::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, bool>::value)), int>::type = 0> static inline char * setControllerEnabled(A1 a1, A2 a2, A3 a3) { return gameswf::RenderFX::setControllerEnabled(g4_arg_cast<gameswf::RenderFX::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<bool>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int setEventListener(A1 a1, A2 a2) { return gameswf::RenderFX::setEventListener(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gameswf::Character::Self **>::value && g4_can_pass<A2, gameswf::CharacterHandle::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char>::value)), int>::type = 0> static inline void setFocus(A1 a1, A2 a2, A3 a3, A4 a4) { gameswf::RenderFX::setFocus(g4_arg_cast<gameswf::Character::Self **>(a1), g4_arg_cast<gameswf::CharacterHandle::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::RenderFX::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline gameswf::RenderFX::Self * setInputBehavior(A1 a1, A2 a2) { return gameswf::RenderFX::setInputBehavior(g4_arg_cast<gameswf::RenderFX::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3> static inline gameswf::RenderFX::Self * createObject(A1 a1, A2 a2, A3 a3) { return gameswf::RenderFX::createObject(g4_arg_cast<gameswf::RenderFX::Self *>(a1), g4_arg_cast<const gameswf::String::Self *>(a2), g4_arg_cast<const gameswf::String::Self *>(a3), g4_arg_cast<const gameswf::String::Self *>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::Root::Self **>::value)), int>::type = 0> static inline int getMovieHeight(A1 a1) { return gameswf::RenderFX::getMovieHeight(g4_arg_cast<gameswf::Root::Self **>(a1)); }
    template <typename A1> static inline gameswf::RenderFX::Self * getStage(A1 a1) { return gameswf::RenderFX::getStage(g4_arg_cast<gameswf::RenderFX::Self *>(a1), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, gameswf::CharacterHandle::Self *>::value)), int>::type = 0> static inline int preloadGlyphs(A1 a1, A2 a2) { return gameswf::RenderFX::preloadGlyphs(g4_arg_cast<int>(a1), g4_arg_cast<gameswf::CharacterHandle::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::RenderFX::Self *>::value && g4_can_pass<A2, bool>::value)), int>::type = 0> static inline int setTextBufferingEnabled(A1 a1, A2 a2) { return gameswf::RenderFX::setTextBufferingEnabled(g4_arg_cast<gameswf::RenderFX::Self *>(a1), g4_arg_cast<bool>(a2)); }

    uint8_t m_rawData[336]; // +4..+339
};

// gameswf::FlashFX (sizeof=372, dsize=372, align=4, ztv=120 B)
class FlashFX : public ::gameswf::RenderFX, public ::gameswf::RenderFX::EventListener {
public:
    struct Self { uint8_t opaque[256]; };

    FlashFX() = default;
    ~FlashFX() override;
    intptr_t unload() override; // [3]
    intptr_t updateCursor(void *, int32_t) override; // [5]
    virtual int flashFxSlot8(); // [8]
    virtual int flashFxSlot9(); // [9]
    virtual int flashFxSlot10(); // [10]
    virtual int flashFxSlot11(); // [11]
    virtual int flashFxSlot12(); // [12]
    virtual intptr_t getCursorState(int32_t); // [13]
    virtual int flashFxSlot14(); // [14]
    virtual int flashFxSlot15(); // [15]
    void onEventSlot2() override; // [16]
    void onEventSlot3() override; // [17]
    int onEventSlot4() override; // [18]
    void v_onClassInitialized(void *) override; // [19]

    static int updateCursor(gameswf::FlashFX::Self *self, Cursor *a2, int a3);
    static int unload(gameswf::FlashFX::Self *self);
    static gameswf::FlashFX::Self * Construct(gameswf::FlashFX::Self *self);
    static int sendKeyState(int a1, int *a2);
    static int sendControllerState(int a1, int a2);
    static int getCursorState(gameswf::FlashFX::Self *self, int a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> static inline int sendKeyState(A1 a1, A2 a2) { return gameswf::FlashFX::sendKeyState(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2)); }
    static void onClassInitialized(gameswf::FlashFX::Self *self, gameswf::ASClass::Self *a2);
    template <typename... A> static inline void onClassInitialized(A&&... a) { return g4_adapt_call(static_cast<void (*)(gameswf::FlashFX::Self *, gameswf::ASClass::Self *)>(&onClassInitialized), a...); }

    uint8_t m_rawData[28]; // +344..+371
};

} // namespace gameswf
