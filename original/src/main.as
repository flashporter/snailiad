package
{
   import org.flixel.FlxGame;

   public class SnailiadMain extends FlxGame
   {
      public function SnailiadMain()
      {
         super(400, 240, PlayState, 2, 60, 30);
         pause = new PauseLayer();
         useDefaultHotKeys = false;
      }
   }
}
